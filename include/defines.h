#ifndef DEFINES_H
#define DEFINES_H

/* C99 freestanding headers */
#include <float.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Common preprocessor definitions and macros */
#define ARRAY_LEN(arr) (sizeof(arr) / sizeof(arr[0]))

#define MIN(x, y) (x < y ? x : y)
#define MAX(x, y) (x > y ? x : y)
#define CLAMP(value, min, max) \
	((value <= min) ? min : (value >= max) ? max : value)

#define KILOBYTES(value) (value * 1000ULL)
#define MEGABYTES(value) (KILOBYTES(value) * 1000ULL)
#define GIGABYTES(value) (MEGABYTES(value) * 1000ULL)

#define KIBIBYTES(value) (value * 1024ULL)
#define MEBIBYTES(value) (KIBIBYTES(value) * 1024ULL)
#define GIBIBYTES(value) (MEBIBYTES(value) * 1024ULL)

#define UNUSED(var) ((void)var)

#endif /* DEFINES_H */
