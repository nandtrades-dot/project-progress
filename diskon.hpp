#ifndef DISKON_HPP
#define DISKON_HPP

int hitungDiskon(int total) {
    if (total >= 100000) {
        return (total * 10) / 100;
    } else {
        return 0;
    }
}

#endif