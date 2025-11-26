#pragma once
#ifdef MYDLL_EXPORTS
#define MY_API __declspec(dllexport)
#else
#define MY_API __declspec(dllimport)
#endif
#include <iostream>
#include <string>
#include <bitset>


using namespace std;


class MY_API Bitstring
{
private:
    unsigned long high;
    unsigned long low;

public:
    void Init(unsigned long h, unsigned long l);
    void Read();
    void Display() const;
    string toString() const;

    Bitstring And(const Bitstring& other) const;
    Bitstring Or(const Bitstring& other) const;
    Bitstring Xor(const Bitstring& other) const;
    Bitstring Not() const;

    Bitstring ShiftLeft(int n) const;
    Bitstring ShiftRight(int n) const;

};


