#include <iostream>
using namespace std;

struct Product {
    int q, sp, bp;
};

int sellProduct(struct Product &obj, int quant) {
    if (obj.q < quant) {
        return 0;
    } else {
        obj.q -= quant;
        return quant*obj.sp;
    }
}

int buyProduct(struct Product &obj, int quant, int balance) {
    if (balance < obj.bp*quant) {
        return 0;
    } else {
        obj.q += quant;
        return obj.bp*quant;
    }
}

int main() {
    Product diyas, fcrack, candles;
    cin >> diyas.q >> diyas. bp >> diyas.sp;
    cin >> fcrack.q >> fcrack.bp >> fcrack.sp;
    cin >> candles.q >> candles.bp >> candles.sp;
    int t, balance = 0;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        int c, iid, q;
        cin >> c >> iid >> q;
        if (iid == 0) { ///diyas
            if (c == 1) //sell
                balance += sellProduct(diyas, q);
            else //buy
                balance -= buyProduct(diyas, q, balance); 
        } else if (iid == 1)  {
            if (c == 1)
                balance += sellProduct(fcrack, q);
            else
                balance -= buyProduct(fcrack, q, balance);
        } else if (iid == 2) {
            if (c == 1)
                balance += sellProduct(candles, q);
            else
                balance -= buyProduct(candles, q, balance);
        }
    }
    cout << balance << ' ' << diyas.q << ' ' << fcrack.q << ' ' << candles.q;
}