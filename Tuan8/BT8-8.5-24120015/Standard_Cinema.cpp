#include "Standard_Cinema.h"

void StandardCinema::changeCentralPrice(float val) {
    CentralPrice = val;
}

void StandardCinema::MarkSeat(int r, int c) {
    if (r < 0 || c < 0 || r >= numRows || c >= numCols) return;
    seats[r][c] = 1;
}

void StandardCinema::updateProfit(float val) {  
    TotalProfit += val;
}

bool StandardCinema::checkSeat(int r,int c) {
    if (r < 0 || c < 0 || r >= numRows || c >= numCols) {
        throw std::invalid_argument("Error: Seats doesn't exist.");
        return false;
    }
    return !seats[r][c];
}

float StandardCinema::getSeatPrice(int r, int c, int date) {
    if (r < 0 || c < 0 || r >= numRows || c >= numCols) {
        throw std::invalid_argument("Error: Seats doesn't exist.");
        return false;
    }   
    int nearestCenter = -1;
    if (numRows & 1) nearestCenter = (numRows + 1) / 2;
    else if (r <= numRows / 2) nearestCenter = (numRows - 1) / 2;
    else nearestCenter = (numRows - 1) / 2 + 1;

    // std::cout << nearestCenter << std::endl;
    
    float res = CentralPrice - 0.5 * abs(nearestCenter - r);
    return (res > 0 ? res : 0);
}

bool StandardCinema::bookSeat(int r, int c, int date) {
    if (checkSeat(r,c)) {
        MarkSeat(r, c);
        updateProfit(getSeatPrice(r, c, date));
        return true;
    } 
    return false;
}

float StandardCinema::CalcProfit() {
    return TotalProfit;
}

StandardCinema::StandardCinema() {   
    numRows = numCols = 0;
    seats.clear();
    TotalProfit = 0;
    CentralPrice = 10;
}

StandardCinema::StandardCinema(int n, int m) {
    numRows = (n >= 0 ? n : 0);
    numCols = (m >= 0 ? m : 0);
    seats.assign(n, vector<bool>(m, 0));
    TotalProfit = 0;
    CentralPrice = 10;
}

StandardCinema::~StandardCinema() {

}