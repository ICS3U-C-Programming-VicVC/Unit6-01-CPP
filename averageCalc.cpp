// Copyright (c) 2026 Victor Victor-Calixte All rights reserved.
// .
// Created by: Victor Victor-Calixte
// Date: 12/20/26
// This program uses a list to insert random number,
// and calculates the average of all the numbers


#include<iostream>
#include<string>
#include<random>

char const OPT_MSG[] = ("The average of this program's array is: ");
const int ARRAY_SIZE = 10.00;

const int MIN_MUN = 0;
const int MAX_MUN = 100;

int GenerateRandom() {
    std::random_device rseed;
    std::mt19937 rgen(rseed());
    std::uniform_int_distribution<int>idist(MIN_MUN, MAX_MUN);

    return idist(rgen);
}

void Track(int index, int item) {
    std::cout
    << "Added: "
    << item
    << " at index: "
    << index
    << "\n";
}

int main() {
    // Initialize needed variables
    int intArray[ARRAY_SIZE];
    int sum = 0.00;

    // Insert generated numbers, and add up the sum.
    for (int index = 0; index < ARRAY_SIZE; index += 1) {
        int randomInt = GenerateRandom();

        sum += randomInt;
        intArray[index] = randomInt;

        Track(index, randomInt);
    }
    // Calculate the average, and display it.
    float average = sum / ARRAY_SIZE;

    std::cout
    << OPT_MSG
    << average
    << "!\n";
}
