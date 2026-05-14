#ifndef CIRCULAR_BUFFER_H
#define CIRCULAR_BUFFER_H

#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdbool.h>
#include <errno.h>

typedef int buffer_value_t;

typedef enum { FULL,
							 EMPTY,
							 HALF } capacitaje;

typedef struct {
	bool writen_;
	int age_;
	buffer_value_t data_;
} buffer_info;

typedef struct {
	size_t size_;
	capacitaje capacidad_;
	int read_;
	int write_;
	buffer_info data_[];
} circular_buffer_t;

circular_buffer_t* new_circular_buffer(size_t);
void delete_buffer(circular_buffer_t*);
void clear_buffer(circular_buffer_t*);
int16_t read(circular_buffer_t*, buffer_value_t*);
int16_t write(circular_buffer_t*, buffer_value_t);
int16_t overwrite(circular_buffer_t*, buffer_value_t);

capacitaje CheckContent(circular_buffer_t*);

#endif
