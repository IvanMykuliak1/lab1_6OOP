#pragma once
#include <string>

class Long {
public:
    
    class Pair {
    private:
        long high;
        long low;
    public:
        long getHigh() const { return high; }
        long getLow() const { return low; }
        void setHigh(long h) { high = h; }
        void setLow(long l) { low = l; }

        void Init(long h, long l);
        void Read();
        void Display() const;
        std::string toString() const;

        Pair Add(const Pair& other) const;
    };

private:
    Pair pair;
public:
    Pair getPair() const { return pair; }
    void setPair(Pair p) { pair = p; }

    void Init(Pair p);
    void Read();
    void Display() const;
    std::string toString() const;

    Long Add(const Long& other) const;
    Long Subtract(const Long& other) const;
    Long Multiply(const Long& other) const;
};
