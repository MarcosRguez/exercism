#include "circular_buffer.h"

circular_buffer_t* new_circular_buffer(size_t size) {
	circular_buffer_t* buffer = (circular_buffer_t*)malloc(sizeof(circular_buffer_t) + size * (sizeof(buffer_info)));
	buffer->capacidad_ = EMPTY;
	buffer->size_ = size;
	buffer->read_ = 0;
	buffer->write_ = 0;
	for (int i = 0; i < (int)size; i++) {
		buffer->data_[i].writen_ = false;
		buffer->data_[i].age_ = -1;
	}
	return buffer;
}

void delete_buffer(circular_buffer_t* buffer) {
	free(buffer);
}

capacitaje CheckContent(circular_buffer_t* buffer) {
	int contenido = 0;
	for (int i = 0; i < (int)buffer->size_; i++) {
		if (buffer->data_[i].writen_) {
			contenido++;
		}
	}
	if (contenido == 0) {
		buffer->capacidad_ = EMPTY;
	} else if (contenido == (int)buffer->size_) {
		buffer->capacidad_ = FULL;
	} else {
		buffer->capacidad_ = HALF;
	}
	return buffer->capacidad_;
}

void clear_buffer(circular_buffer_t* buffer) {
	for (int i = 0; i < (int)buffer->size_; i++) {
		buffer->data_->writen_ = false;
	}
}

int16_t read(circular_buffer_t* buffer, buffer_value_t* value) {
	CheckContent(buffer);
	if (buffer->capacidad_ == EMPTY) {
		errno = 61;
		return 1;
	}
	if (buffer->read_ >= (int)buffer->size_) {
		buffer->read_ = ((buffer->read_ + 1) % (buffer->size_ + 1));
	}
	buffer->data_[buffer->read_].writen_ = false;
	buffer->data_[buffer->read_].age_ = -1;
	*value = buffer->data_[buffer->read_++].data_;
	return 0;
}

int16_t write(circular_buffer_t* buffer, buffer_value_t value) {
	CheckContent(buffer);
	if (buffer->capacidad_ == FULL) {
		errno = 105;
		return 1;
	}
	if (buffer->write_ >= (int)buffer->size_) {
		buffer->write_ = ((buffer->write_ + 1) % (buffer->size_ + 1));
	}
	buffer->data_[buffer->write_].data_ = value;
	buffer->data_[buffer->write_].writen_ = true;
	for (int i = 0; i < (int)buffer->size_; i++) {
		if (buffer->data_[i].age_ >= 0) {
			buffer->data_[i].age_++;
		}
	}
	buffer->data_[buffer->write_++].age_ = 0;
	return 0;
}

int16_t overwrite(circular_buffer_t* buffer, buffer_value_t value) {
	CheckContent(buffer);
	if (buffer->capacidad_ != FULL) {
		write(buffer, value);
		return 0;
	} else {
		/// get oldest
		int oldest = 0;
		int age = -1;
		for (int i = 0; i < (int)buffer->size_; i++) {
			if (buffer->data_[i].age_ > age) {
				age = buffer->data_[i].age_;
				oldest = i;
			}
		}
		buffer->data_[oldest].data_ = value;
		buffer->data_[oldest].writen_ = true;
		for (int i = 0; i < (int)buffer->size_; i++) {
			if (buffer->data_[i].age_ >= 0) {
				buffer->data_[i].age_++;
			}
		}
		buffer->data_[oldest].age_ = 0;
		buffer->read_++;
	}
	return 0;
}