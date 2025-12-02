#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int Count(char* s)
{
    int k = 0;
    int pos = 0;

    while (true)
    {
        char* tO = strchr(s + pos, 'O');
        char* tA = strchr(s + pos, 'A');

        if (!tO && !tA)
            break;

        char* t;

        if (!tO) t = tA;
        else if (!tA) t = tO;
        else t = (tO < tA ? tO : tA);

        int idx = t - s;

        if (strncmp(s + idx, "OGO", 3) == 0 || strncmp(s + idx, "AGA", 3) == 0)
        {
            k++;
            pos = idx + 3;
        }
        else
            pos = idx + 1;
    }

    return k;
}

char* Change(char* s)
{
    char* result = new char[strlen(s) * 2 + 1];
    result[0] = 0;

    int pos1 = 0;

    while (true)
    {
        char* tO = strchr(s + pos1, 'O');
        char* tA = strchr(s + pos1, 'A');

        if (!tO && !tA)
            break;

        char* t;

        if (!tO) t = tA;
        else if (!tA) t = tO;
        else t = (tO < tA ? tO : tA);

        int idx = t - s;

        if (strncmp(s + idx, "OGO", 3) == 0 || strncmp(s + idx, "AGA", 3) == 0)
        {
            strncat(result, s + pos1, idx - pos1);
            strcat(result, "***");
            pos1 = idx + 3;
        }
        else
        {
            strncat(result, s + pos1, idx - pos1 + 1);
            pos1 = idx + 1;
        }
    }

    strcat(result, s + pos1);
    strcpy(s, result);

    return result;
}

int main()
{
    char str[201];

    cout << "Enter string:" << endl;
    cin.getline(str, 200);

    cout << "String contained " << Count(str)
        << " groups of 'OGO' or 'AGA'" << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}
