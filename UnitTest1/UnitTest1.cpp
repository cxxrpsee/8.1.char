#include "../8.1.char/8.1.char.cpp"
#include "pch.h"
#include <cassert>
#include <iostream>
#include <cstring>
using namespace std;

int Count(char* s);
char* Change(char* s);

int main() {
    {
        char test1[] = "OGOBAGAO";
        int result = Count(test1);
        assert(result == 2);

        char test2[] = "ABCD";
        result = Count(test2);
        assert(result == 0);

        char test3[] = "OGOOGOAGA";
        result = Count(test3);
        assert(result == 3);
    }

    {
        char input1[] = "OGOBAGAO";
        char* dest1 = Change(input1);
        assert(string(dest1) == "***B***O");

        char input2[] = "ABCD";
        char* dest2 = Change(input2);
        assert(string(dest2) == "ABCD");

        char input3[] = "OGOOGOAGA";
        char* dest3 = Change(input3);
        assert(string(dest3) == "******");

        delete[] dest1;
        delete[] dest2;
        delete[] dest3;
    }

   return 0;
}