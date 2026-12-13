#include <iostream>
using namespace std;

class String
{
    char *str;

public:

    String()
    {
        str = new char[1];
        str[0] = '\0';
        cout << "Default constructor called" << endl;
    }

    String(const char *s)
    {
        int i = 0;

        while (s[i] != '\0')
            i++;

        str = new char[i + 1];

        for (int j = 0; j <= i; j++)
            str[j] = s[j];

        cout << "Parameterized constructor called" << endl;
    }

    String(const String &s)
    {
        int i = 0;

        while (s.str[i] != '\0')
            i++;

        str = new char[i + 1];

        for (int j = 0; j <= i; j++)
            str[j] = s.str[j];

        cout << "Copy constructor called" << endl;
    }

    ~String()
    {
        delete[] str;
    }

    String& operator=(const String &s)
    {
        if (this != &s)
        {
            delete[] str;

            int i = 0;

            while (s.str[i] != '\0')
                i++;

            str = new char[i + 1];

            for (int j = 0; j <= i; j++)
                str[j] = s.str[j];
        }

        return *this;
    }

    String operator+(const String &s)
    {
        int i = 0, j = 0;

        while (str[i] != '\0')
            i++;

        while (s.str[j] != '\0')
            j++;

        char *temp = new char[i + j + 1];

        for (int k = 0; k < i; k++)
            temp[k] = str[k];

        for (int k = 0; k < j; k++)
            temp[i + k] = s.str[k];

        temp[i + j] = '\0';

        String result(temp);

        delete[] temp;

        return result;
    }

    char& operator[](int index)
    {
        return str[index];
    }

    char* getstr() const
    {
        return str;
    }

    friend ostream& operator<<(ostream &out, const String &s);
    friend istream& operator>>(istream &in, String &s);

    friend bool operator==(const String &s1, const String &s2);
    friend bool operator!=(const String &s1, const String &s2);
    friend bool operator>(const String &s1, const String &s2);
    friend bool operator<(const String &s1, const String &s2);
    friend bool operator>=(const String &s1, const String &s2);
    friend bool operator<=(const String &s1, const String &s2);

    friend void my_strcpy(String &s2, const String &s1);
    friend void my_strncpy(String &s2, const String &s1, int n);
    friend int my_strcmp(const String &s1, const String &s2);
    friend int my_strncmp(const String &s1, const String &s2, int n);
    friend void my_strcat(String &s2, const String &s1);
    friend void my_strncat(String &s2, const String &s1, int n);
    friend void my_strrev(String &s1);
    friend void my_strupr(String &s1);
    friend void my_strlwr(String &s1);
    friend int my_strchr(const String &s1, char ch);
    friend int my_strrchr(const String &s1, char ch);
    friend int my_strstr(const String &s1, const char *s);
    friend int my_strlen(const String &s1);
};

ostream& operator<<(ostream &out, const String &s)
{
    out << s.str;
    return out;
}

istream& operator>>(istream &in, String &s)
{
    char temp[1000];
    in.width(1000);
    in >> temp;

    int i = 0;

    while (temp[i] != '\0')
        i++;

    delete[] s.str;
    s.str = new char[i + 1];

    for (int j = 0; j <= i; j++)
        s.str[j] = temp[j];

    return in;
}

int my_strcmp(const String &s1, const String &s2)
{
    int i = 0;

    while (s1.str[i] == s2.str[i] && s1.str[i] != '\0')
        i++;

    return s1.str[i] - s2.str[i];
}

bool operator==(const String &s1, const String &s2)
{
    return my_strcmp(s1, s2) == 0;
}

bool operator!=(const String &s1, const String &s2)
{
    return my_strcmp(s1, s2) != 0;
}

bool operator>(const String &s1, const String &s2)
{
    return my_strcmp(s1, s2) > 0;
}

bool operator<(const String &s1, const String &s2)
{
    return my_strcmp(s1, s2) < 0;
}

bool operator>=(const String &s1, const String &s2)
{
    return my_strcmp(s1, s2) >= 0;
}

bool operator<=(const String &s1, const String &s2)
{
    return my_strcmp(s1, s2) <= 0;
}

void my_strcpy(String &s2, const String &s1)
{
    s2 = s1;
}

void my_strncpy(String &s2, const String &s1, int n)
{
    delete[] s2.str;
    s2.str = new char[n + 1];

    int i = 0;

    while (i < n && s1.str[i] != '\0')
    {
        s2.str[i] = s1.str[i];
        i++;
    }

    s2.str[i] = '\0';
}

int my_strncmp(const String &s1, const String &s2, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (s1.str[i] != s2.str[i])
            return s1.str[i] - s2.str[i];

        if (s1.str[i] == '\0')
            return 0;
    }

    return 0;
}

void my_strcat(String &s2, const String &s1)
{
    int i = 0, j = 0;

    while (s2.str[i] != '\0')
        i++;

    while (s1.str[j] != '\0')
        j++;

    char *temp = new char[i + j + 1];

    for (int k = 0; k < i; k++)
        temp[k] = s2.str[k];

    for (int k = 0; k < j; k++)
        temp[i + k] = s1.str[k];

    temp[i + j] = '\0';

    delete[] s2.str;
    s2.str = temp;
}

void my_strncat(String &s2, const String &s1, int n)
{
    int i = 0, j = 0;

    while (s2.str[i] != '\0')
        i++;

    while (j < n && s1.str[j] != '\0')
        j++;

    char *temp = new char[i + j + 1];

    for (int k = 0; k < i; k++)
        temp[k] = s2.str[k];

    for (int k = 0; k < j; k++)
        temp[i + k] = s1.str[k];

    temp[i + j] = '\0';

    delete[] s2.str;
    s2.str = temp;
}

void my_strrev(String &s1)
{
    int i = 0;

    while (s1.str[i] != '\0')
        i++;

    int j = i - 1;

    for (int k = 0; k < j; k++, j--)
    {
        char temp = s1.str[k];
        s1.str[k] = s1.str[j];
        s1.str[j] = temp;
    }
}

void my_strupr(String &s1)
{
    int i = 0;

    while (s1.str[i] != '\0')
    {
        if (s1.str[i] >= 'a' && s1.str[i] <= 'z')
            s1.str[i] = s1.str[i] - 32;

        i++;
    }
}

void my_strlwr(String &s1)
{
    int i = 0;

    while (s1.str[i] != '\0')
    {
        if (s1.str[i] >= 'A' && s1.str[i] <= 'Z')
            s1.str[i] = s1.str[i] + 32;

        i++;
    }
}

int my_strchr(const String &s1, char ch)
{
    int i = 0;

    while (s1.str[i] != '\0')
    {
        if (s1.str[i] == ch)
            return i;

        i++;
    }

    return -1;
}

int my_strrchr(const String &s1, char ch)
{
    int i = 0, pos = -1;

    while (s1.str[i] != '\0')
    {
        if (s1.str[i] == ch)
            pos = i;

        i++;
    }

    return pos;
}

int my_strstr(const String &s1, const char *s)
{
    int i = 0, j;

    while (s1.str[i] != '\0')
    {
        j = 0;

        while (s[j] != '\0' && s1.str[i + j] == s[j])
            j++;

        if (s[j] == '\0')
            return i;

        i++;
    }

    return -1;
}

int my_strlen(const String &s1)
{
    int i = 0;

    while (s1.str[i] != '\0')
        i++;

    return i;
}

int main()
{
    cout << "#DEFAULT AND COPY CONSTRUCTOR#" << endl << endl;

    String d;
    cout << "Default object: " << d << endl;

    String p("Hello");
    cout << "Parameterized object: " << p << endl;

    String c(p);
    cout << "Copied object: " << c << endl;

    String a;
    a = p;
    cout << "Assigned object: " << a << endl << endl;

    cout << "#### RUN TIME STRING OPERATIONS ####" << endl << endl;

    String s1, s2;
    cout << "object s1 and s2 created" << endl << endl;
    cout << "Enter first string: ";
    cin >> s1;

    cout << "Enter second string: ";
    cin >> s2;

    cout << "\nS1 = " << s1 << endl;
    cout << "S2 = " << s2 << endl;

    String s3 = s1 + s2;
    cout << "\nAddition: " << s3 << endl << endl;

    cout << "Character at index 1 in S1: " << s1[1] << endl << endl;

    cout << "#STRING COMPARISON#" << endl << endl;

    cout << "S1 == S2: " << (s1 == s2) << endl;
    cout << "S1 != S2: " << (s1 != s2) << endl;
    cout << "S1 > S2: " << (s1 > s2) << endl;
    cout << "S1 < S2: " << (s1 < s2) << endl;
    cout << "S1 >= S2: " << (s1 >= s2) << endl;
    cout << "S1 <= S2: " << (s1 <= s2) << endl << endl;

    cout << "#STRING FRIEND FUNCTIONS#" << endl << endl;

    cout << "temporary object 'r' created" << endl;
    String r;

    my_strcpy(r, s1);
    cout << "my_strcpy: " << r << endl;

    my_strncpy(r, s2, 3);
    cout << "my_strncpy (first 3 character from s2 is copied): " << r << endl;

    cout << "my_strcmp: " << my_strcmp(s1, s2) << endl;
    cout << "my_strncmp (first 3 char compared): " << my_strncmp(s1, s2, 3) << endl;

    my_strcpy(r, s1);

    my_strcat(r, s2);
    cout << "my_strcat: " << r << endl;

    my_strcpy(r, s1);
    my_strncat(r, s2, 3);
    cout << "my_strncat (first 3 char concatenated): " << r << endl;

    my_strcpy(r, s1);
    my_strrev(r);
    cout << "my_strrev: " << r << endl;

    my_strcpy(r, s1);
    my_strupr(r);
    cout << "my_strupr: " << r << endl;

    my_strcpy(r, s1);
    my_strlwr(r);
    cout << "my_strlwr: " << r << endl;

    cout << "my_strchr (first occurence of 'i'): " << my_strchr(s1, 'i') << endl;

    cout << "my_strrchr (last occurence of 'i'): " << my_strrchr(s1, 'i') << endl;

    cout << "my_strstr: " << my_strstr(s1, s2.getstr()) << endl;

    cout << "my_strlen S1: " << my_strlen(s1) << endl;
    cout << "my_strlen S2: " << my_strlen(s2) << endl;

    return 0;
}
