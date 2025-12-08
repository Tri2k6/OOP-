#include "VIP_Cinema.h"
#include "Standard_Cinema.h"

using namespace std;

int main() {

    int numRow = 10;
    int numCol = 20;

    StandardCinema Beta(numRow, numCol);

    VIPCinema CGV(numRow, numCol);

    int date = 2;
    int r = 3, c = 4;
    
    cout << "Chi phi cua ghe hang " << r << ", cot " << c << " o rap thuong: " << Beta.getSeatPrice(r, c, date) << endl;
    cout << "Chi phi cua ghe hang " << r << ", cot " << c << " o rap VIP: " << CGV.getSeatPrice(r, c, date) << endl;
    
    // Dat ghe toa do (i, i + 1) vao ngay i % 7 voi moi i thuoc rap thuong va rap vip
    for (int i = 0;i < 10;i++) {
        Beta.bookSeat(i, i + 1, i % 7);
        CGV.bookSeat(i, i + 1, i % 7);
    }

    cout << "Sau khi cac vi khach dat ve thi, rap thuong: " << Beta.CalcProfit() << endl;
    cout << "Sau khi cac vi khach dat ve thi, rap VIP: " << CGV.CalcProfit() << endl;
    return 0;
}