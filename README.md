# Enchanted Sales Tracker

**Author:** austinkb02-sudo
**Assignment:** Assignment 3 - Enchanted Sales Tracker

## Description
A C++ program that tracks sales data for the Wizard City Bazaar. The program uses arrays/vectors and loops to store sales data, calculate statistics, and save/read from a file.

## Features
- Tracks sales data for multiple days using vectors
- Calculates total sales across all days
- Calculates average daily sales
- Finds highest and lowest sales figures
- Writes sales report to `invoice.txt`
- Reads from `invoice.txt` and outputs to console
- Error handling for invalid inputs

## Requirements
- C++ compiler (g++, clang++, or MSVC)
- Standard C++ library

## How to Compile
```bash
g++ main.cpp -o sales_tracker
```

## How to Run
```bash
./sales_tracker
```

## Input Format
- First line: Number of days
- Following lines: Sales for each day (one per line)

## Sample Input
```
5
120
180
150
200
90
```

## Sample Output
```
740
148
200
90
```

## Output Explanation
- Line 1: Total sales (120 + 180 + 150 + 200 + 90 = 740)
- Line 2: Average daily sales (740 / 5 = 148)
- Line 3: Highest daily sales (200)
- Line 4: Lowest daily sales (90)

## File Operations
The program writes the sales report to `invoice.txt` and then reads from it to display on console.

## Error Handling
- Validates number of days is positive
- Validates sales values are non-negative
- Handles file I/O errors
