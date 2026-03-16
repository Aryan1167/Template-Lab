// Template Lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

template<typename T>
vector<T> vec_fill(T e) {
    vector<T> v;
    for (int i = 0; i < 10; i++) v.push_back(e + i);
    return v;
}

template<typename T, typename F, typename P>
T until(T x, F f, P g) {
    while (!g(x)) x = f(x);
    return x;
}

template<typename T>
void order(T& a, T& b, T& c) {
    if (a < b) swap(a, b);
    if (a < c) swap(a, c);
    if (b < c) swap(b, c);
}

int main() {

    auto v1 = vec_fill(1); assert(v1[0] == 1);
    auto v2 = vec_fill(2.0); assert(v2[1] == 3.0);
    auto v3 = vec_fill('a'); assert(v3[1] == 'b');

    assert(until(1, [](int x) {return x * 2; }, [](int x) {return x > 10; }) > 10);
    assert(until(1.0, [](double x) {return x + 1; }, [](double x) {return x > 5; }) > 5);
    assert(until('a', [](char x) {return x + 1; }, [](char x) {return x > 'd'; }) > 'd');

    int a = 1, b = 5, c = 3; order(a, b, c); assert(a == 5 && b == 3 && c == 1);
    double x = 2, y = 9, z = 4; order(x, y, z); assert(x == 9 && y == 4 && z == 2);
    char p = 'a', q = 'z', r = 'm'; order(p, q, r); assert(p == 'z' && q == 'm' && r == 'a');

    cout << "All tests passed";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
