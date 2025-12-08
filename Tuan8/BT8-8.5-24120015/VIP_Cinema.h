#pragma once

#include "Standard_Cinema.h"

class VIPCinema : public StandardCinema {
protected:
    float getCentralPrice();
public:
    float getSeatPrice(int r, int c, int date);
    bool bookSeat(int r ,int c, int date);
public:
    VIPCinema();
    VIPCinema(int n, int m);
    ~VIPCinema();
};