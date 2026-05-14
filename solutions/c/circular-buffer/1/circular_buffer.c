#include "circular_buffer.h"

circular_buffer_t* new_circular_buffer(size_t size) {
	circular_buffer_t* buffer = (circular_buffer_t*)malloc(sizeof(circular_buffer_t) + (sizeof(buffer_value_t) * size));
	buffer->capacidad_ = EMPTY;
	buffer->size_ = size;
	buffer->read_ = 0;
	buffer->write_ = 0;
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
	}
	return 0;
}
/*
#include <stdlib.h>
#include <stdbool.h>
#include <errno.h>
#include <cstdio>
#define MAX_ERROR_MSG_LEN 100
#define ARRAY_LENGTH(A)		(sizeof(A) / sizeof(A[0]))

static void write_values_to_buffer(size_t length, buffer_value_t values[],
																	 bool writeover, circular_buffer_t* buffer) {
	for (size_t i = 0; i < length; ++i) {
		int16_t status = 0;
		if (!writeover)
			status = write(buffer, values[i]);
		else
			status = overwrite(buffer, values[i]);

		char error_message[MAX_ERROR_MSG_LEN] = {0};
		snprintf(error_message, MAX_ERROR_MSG_LEN,
						 "Writing %d at %zu resulted in errno %d", values[i], i, errno);
		// TEST_ASSERT_EQUAL_INT16_MESSAGE(EXIT_SUCCESS, status, error_message);
	}
}

static void read_values_from_buffer(size_t length, buffer_value_t values[],
																		circular_buffer_t* buffer) {
	for (size_t i = 0; i < length; ++i) {
		buffer_value_t read_value = 0;
		int16_t status = read(buffer, &read_value);

		char error_message[MAX_ERROR_MSG_LEN] = {0};
		snprintf(error_message, MAX_ERROR_MSG_LEN,
						 "Reading at %zu resulted in errno %d, expected to read %d", i,
						 errno, values[i]);
		// TEST_ASSERT_EQUAL_INT16_MESSAGE(EXIT_SUCCESS, status, error_message);

		snprintf(error_message, MAX_ERROR_MSG_LEN,
						 "Read %d at %zu where %d was expected", read_value, i,
						 values[i]);
		// TEST_ASSERT_EQUAL_INT16_MESSAGE(values[i], read_value, error_message);
	}
}

int main(const int argc, const char* const argv[]) {
	size_t capacity = 1;
	buffer_value_t values[] = {1};
	size_t values_length = ARRAY_LENGTH(values);
	circular_buffer_t* buffer = new_circular_buffer(capacity);

	write_values_to_buffer(values_length, values, false, buffer);
	read_values_from_buffer(values_length, values, buffer);

	delete_buffer(buffer);
}
*/