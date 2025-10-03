/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file stats.h
 * @brief header file for "stats.c" file
 *
 * this header file contains declarations and documentation for function from  
 * "stats.c" file such as: print_statistics(), find_mean(), ...
 *
 *
 * @author Walid Belkacem
 * @date Septemeber 28, 2025
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/* Add Your Declarations and Function Comments here */ 

/**
 * @brief Prints statistics: minimum, maximum, mean, and median of an array
 *
 * This function prints the statistical values calculated from a given
 * unsigned char array. It uses other functions to compute each metric.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 */
void print_statistics(unsigned char *array, unsigned int length);

/**
 * @brief Prints the elements of the array
 *
 * Prints each element of the unsigned char array to the screen.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 */
void print_array(unsigned char *array, unsigned int length);

/**
 * @brief Finds the median value of an array
 *
 * Calculates the median of the array. Sorts a copy of the array internally.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 * 
 * @return Median value (rounded down if needed)
 */
unsigned char find_median(unsigned char *array, unsigned int length);

/**
 * @brief Finds the mean (average) value of the array
 *
 * Calculates the mean by summing the elements and dividing by length.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 * 
 * @return Mean value (rounded down)
 */
unsigned char find_mean(unsigned char *array, unsigned int length);

/**
 * @brief Finds the maximum value in the array
 *
 * Iterates through the array to find the largest value.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 * 
 * @return Maximum value
 */
unsigned char find_maximum(unsigned char *array, unsigned int length);

/**
 * @brief Finds the minimum value in the array
 *
 * Iterates through the array to find the smallest value.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 * 
 * @return Minimum value
 */
unsigned char find_minimum(unsigned char *array, unsigned int length);

/**
 * @brief Sorts the array from largest to smallest
 *
 * The array is sorted in-place using selection sort algorithm.
 *
 * @param array Pointer to the data array
 * @param length Number of elements in the array
 */
void sort_array(unsigned char *array, unsigned int length);


 
 
 


#endif /* __STATS_H__ */
