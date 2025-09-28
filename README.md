## Author
Walid Belkacem
Date: September 28, 2025

## License

This project is submitted for educational purposes only.

## Project Description

This repository contains a C program developed as part of the Coursera course "Introduction to Embedded Systems Software and Development Environments" by the University of Colorado Boulder.

The project focuses on analyzing a dataset of 40 unsigned char values. The program calculates and displays key statistics including:

- Minimum
- Maximum
- Mean
- Median

It also includes functionality to sort the array in descending order and print the data in a readable format.

## Files in this Repository

- stats.c: Contains the implementation of all required functions including sorting and statistical analysis.
- stats.h: Header file with function declarations and documentation.
- README.md: Project documentation including author information and project overview.

## Functionality Implemented

- main() – Initializes the array and calls relevant functions.
- print_statistics() – Outputs the calculated statistics.
- print_array() – Displays the contents of the array.
- find_median() – Computes the median of the array.
- find_mean() – Computes the mean of the array.
- find_maximum() – Finds the maximum value.
- find_minimum() – Finds the minimum value.
- sort_array() – Sorts the array from largest to smallest.

## Build and Run Instructions

This code is written in C and can be compiled using gcc:

```bash
gcc stats.c -o stats
./stats
