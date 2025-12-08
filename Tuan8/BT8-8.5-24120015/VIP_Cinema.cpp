#include "VIP_Cinema.h"

float VIPCinema::getSeatPrice(int r, int c,int date) {
    float res = StandardCinema::getSeatPrice(r, c, date);
    return (date == 5) ? 0.8f * res : res; 
}

bool VIPCinema::bookSeat(int r, int c, int date) {
    if (checkSeat(r, c)) {
        MarkSeat(r, c);
        updateProfit(getSeatPrice(r, c, date));

        return true;
    } 
    return false;
}

VIPCinema::VIPCinema() : StandardCinema() {
    changeCentralPrice(15);
}

VIPCinema::VIPCinema(int n, int m) : StandardCinema(n, m) {
    changeCentralPrice(15);    
}

VIPCinema::~VIPCinema() {}