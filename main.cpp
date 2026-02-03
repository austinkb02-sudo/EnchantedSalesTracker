// Title: Enchanted Sales Tracker
// Course: Assignment 3
// Author: austinkb02-sudo
// Date: 2026-02-02
// Description: A magical sales tracker for Wizard City Bazaar that tracks sales data,
//              calculates statistics, and saves/reads from invoice.txt

#include <iostream>
#include <vector>
#include <fstream>
#include <limits>

using namespace std;

int main()
{
    int numDays;
    vector<int> salesData;

    cin >> numDays;

    if (cin.fail() || numDays <= 0)
    {
        return 1;
    }

    for (int i = 0; i < numDays; i++)
    {
        int sales;
        cin >> sales;

        if (cin.fail() || sales < 0)
        {
            return 1;
        }

        salesData.push_back(sales);
    }

    int totalSales = 0;
    for (int i = 0; i < salesData.size(); i++)
    {
        totalSales += salesData[i];
    }

    int averageSales = totalSales / numDays;

    int highestSales = salesData[0];
    int lowestSales = salesData[0];

    for (int i = 1; i < salesData.size(); i++)
    {
        if (salesData[i] > highestSales)
        {
            highestSales = salesData[i];
        }
        if (salesData[i] < lowestSales)
        {
            lowestSales = salesData[i];
        }
    }

    ofstream outFile("invoice.txt");

    if (outFile.is_open())
    {
        outFile << totalSales << endl;
        outFile << averageSales << endl;
        outFile << highestSales << endl;
        outFile << lowestSales << endl;
        outFile.close();
    }
    else
    {
        return 1;
    }

    ifstream inFile("invoice.txt");

    if (inFile.is_open())
    {
        string line;
        while (getline(inFile, line))
        {
            cout << line << endl;
        }
        inFile.close();
    }
    else
    {
        return 1;
    }

    return 0;
}
