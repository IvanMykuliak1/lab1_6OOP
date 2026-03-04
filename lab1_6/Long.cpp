#include "Long.h"
#include <iostream>
#include <sstream>

//Реалізація класу Pair вкладеного:

void Long::Pair::Init(long h, long l) {
    setHigh(h);
    setLow(l);
}

void Long::Pair::Read() {
    long h, l;
    std::cout << "Enter high part: "; std::cin >> h;
    std::cout << "Enter low part: ";  std::cin >> l;
    Init(h, l);
}

void Long::Pair::Display() const {
    std::cout << "(" << high << ", " << low << ")";
}

std::string Long::Pair::toString() const {
    std::stringstream ss;
    ss << high << ":" << low;
    return ss.str();
}

Long::Pair Long::Pair::Add(const Pair& other) const {
    Pair result;
    result.Init(this->high + other.high, this->low + other.low);
    return result;
}

//Реалізація класу Long:

void Long::Init(Pair p) {
    setPair(p);
}

void Long::Read() {
    std::cout << "Enter Long number parts:" << std::endl;
    Pair p;
    p.Read();
    Init(p);
}

void Long::Display() const {
    std::cout << "Long [High:Low] = ";
    pair.Display();
    std::cout << std::endl;
}

std::string Long::toString() const {
    return "Long: " + pair.toString();
}

Long Long::Add(const Long& other) const {
    Long result;
    result.Init(this->pair.Add(other.getPair()));
    return result;
}

Long Long::Subtract(const Long& other) const {
    Long result;
    Pair p;
    p.Init(this->pair.getHigh() - other.pair.getHigh(),
        this->pair.getLow() - other.pair.getLow());
    result.Init(p);
    return result;
}

Long Long::Multiply(const Long& other) const {
    Long result;
    Pair p;
    p.Init(this->pair.getHigh() * other.pair.getHigh(),
        this->pair.getLow() * other.pair.getLow());
    result.Init(p);
    return result;
}