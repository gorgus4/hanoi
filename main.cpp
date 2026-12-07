#include <iostream>

class Stos {
private:
    int stos[11];

public:
    Stos() {
        stos[0]=0;
    }


    bool czyPusty() {
        if (stos[0]==0) return true; else return false;
    }
    bool czyPelny() {
        if (stos[0]==10) return true; else return false;
    }
    int coNaGorze() {
        if (!czyPusty()) return stos[0]; else -1;
    }
    bool naStos(int element) {
        if (!czyPelny()) {
            if (czyPusty()) {
                stos[0]++;
                stos[stos[0]]=element;
                return true;
            }else {
                if (coNaGorze()>element) {
                    stos[0]++;
                    stos[stos[0]]=element;
                    return true;
                } else return false

            }
        }else return false;
    }
    int pobierzZeStosu() {
        if (!czyPusty()) {
            stos[0]--;
            return stos[stos[0]+1];
        } else return -1;
    }
};



int main() {

    Stos *stos1 = new Stos();
    Stos *stos2 = new Stos();
    Stos *stos3 = new Stos();

    return 0;
};