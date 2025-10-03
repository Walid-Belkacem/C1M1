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
 * @file stats.c
 * @brief Implementation file for analysis and sorting an array
 *
 * this file has a couple of functions that can analyze an array of unsigned char
 * data items and report analytics on the maximum, minimum, mean, and median of the data set,
 * also reorder the data set from large to small.
 *
 * @author Walid Belkacem
 * @date October 3, 2025
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */
  printf("Original Array:\n");
  print_array(test, SIZE);
  
  printf("\nSorted Array (Descending Order):\n");
  sort_array(test, SIZE);
  print_array(test, SIZE);
  
  printf("\nStatistics:\n");
  print_statistics(test, SIZE);

}

/* Add other Implementation File Code Here */


void print_array(unsigned char *array, unsigned int length) {
    for (unsigned int i = 0; i < length; i++) {
        printf("%3u ", array[i]);
        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
    if (length % 10 != 0) {
        printf("\n");
    }
}


void print_statistics(unsigned char *array, unsigned int length) {
    printf("Minimum: %u\n", find_minimum(array, length));
    printf("Maximum: %u\n", find_maximum(array, length));
    printf("Mean   : %u\n", find_mean(array, length));
    printf("Median : %u\n", find_median(array, length));
}


unsigned char find_median(unsigned char *array, unsigned int length) {
    unsigned char temp[SIZE];
    for (unsigned int i = 0; i < length; i++) {
        temp[i] = array[i];
    }

    sort_array(temp, length); // descending order

    if (length % 2 == 0) {
        return (temp[length/2 - 1] + temp[length/2]) / 2;
    } else {
        return temp[length/2];
    }
}

unsigned char find_mean(unsigned char *array, unsigned int length) {
    unsigned int sum = 0;
    for (unsigned int i = 0; i < length; i++) {
        sum += array[i];
    }
    return sum / length;
}

unsigned char find_maximum(unsigned char *array, unsigned int length) {
    unsigned char max = array[0];
    for (unsigned int i = 1; i < length; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    return max;
}

unsigned char find_minimum(unsigned char *array, unsigned int length) {
    unsigned char min = array[0];
    for (unsigned int i = 1; i < length; i++) {
        if (array[i] < min) {
            min = array[i];
        }
    }
    return min;
}

void sort_array(unsigned char *array, unsigned int length) {
    for (unsigned int i = 0; i < length - 1; i++) {
        unsigned int max_index = i;
        for (unsigned int j = i + 1; j < length; j++) {
            if (array[j] > array[max_index]) {
                max_index = j;
            }
        }
        // Swap
        unsigned char temp = array[i];
        array[i] = array[max_index];
        array[max_index] = temp;
    }
}








