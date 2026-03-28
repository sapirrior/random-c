# Random-C

A lightweight C library for generating random numbers with high-resolution nanosecond seeding.

## Features
* init_rand(): Seeds the generator using CPU nanoseconds to ensure unique results.
* rand_range(max): Generates a random number from 1 to max.
* rand_min_max(min, max): Generates a random number between min and max (inclusive).

## Examples
[example](examples/main.c)
