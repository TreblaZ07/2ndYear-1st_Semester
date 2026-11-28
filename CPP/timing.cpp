#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void fragment1(long long n) {
    volatile long long sum = 0;
    auto start = steady_clock::now();
    for (long long i = 0; i < n; ++i)
        sum = sum + 1;
    auto end = steady_clock::now();
    double ms = duration<double, milli>(end - start).count();
    cout << "Fragment 1  N=" << n << "  sum=" << sum << "  time=" << ms << " ms" << endl;
}

void fragment2(long long n) {
    volatile long long sum = 0;
    auto start = steady_clock::now();
    for (long long i = 0; i < n; ++i)
        for (long long j = 0; j < n * n; ++j)
            sum = sum + 1;
    auto end = steady_clock::now();
    double ms = duration<double, milli>(end - start).count();
    cout << "Fragment 2  N=" << n << "  sum=" << sum << "  time=" << ms << " ms" << endl;
}

void fragment3(long long n) {
    volatile long long sum = 0;
    auto start = steady_clock::now();
    for (long long i = 0; i < n; ++i)
        for (long long j = 0; j < i * i; ++j)
            for (long long k = 0; k < j; ++k)
                sum = sum + 1;
    auto end = steady_clock::now();
    double ms = duration<double, milli>(end - start).count();
    cout << "Fragment 3  N=" << n << "  sum=" << sum << "  time=" << ms << " ms" << endl;
}

int main() {
    fragment1(1000000);
    fragment1(10000000);
    fragment1(100000000);

    fragment2(50);
    fragment2(150);
    fragment2(250);
    fragment2(450);

    fragment3(10);
    fragment3(20);
    fragment3(40);
    fragment3(80);
    return 0;
}