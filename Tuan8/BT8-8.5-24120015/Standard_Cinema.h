#pragma once

#include <iostream>
#include <vector>
#include <cmath>

using std::vector;


class StandardCinema {
private:
    size_t numRows, numCols;
    vector<vector<bool>> seats;
    float CentralPrice;
    float TotalProfit;
protected:
    void changeCentralPrice(float val);
    void MarkSeat(int r, int c);
    void updateProfit(float val);
public:
    bool checkSeat(int r,int c);
    float getSeatPrice(int r, int c, int date);
    bool bookSeat(int r, int c,int date);
    float CalcProfit();
public:
    StandardCinema();
    StandardCinema(int n, int m);
    ~StandardCinema();
};
