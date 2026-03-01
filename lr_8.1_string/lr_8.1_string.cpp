#include <iostream>
#include <string>

using namespace std;

/*
    Функція, яка рахує кількість шаблонів ",X-"
    використовуючи метод find()
*/
int Count(const string& s)
{
    int count = 0;
    size_t pos = 0;

    while ((pos = s.find(',', pos)) != string::npos)
    {
        if (pos + 2 < s.length() && s[pos + 2] == '-')
            count++;

        pos++; // рухаємось далі
    }

    return count;
}


/*
    Функція, яка формує новий рядок,
    замінюючи ",X-" на "**"
    використовуючи replace()
*/
string Replace(const string& s)
{
    string result = s;
    size_t pos = 0;

    while ((pos = result.find(',', pos)) != string::npos)
    {
        if (pos + 2 < result.length() && result[pos + 2] == '-')
        {
            result.replace(pos, 3, "**");
        }
        else
        {
            pos++;
        }
    }

    return result;
}


int main()
{
    string s;

    cout << "Enter string: ";
    getline(cin, s);

    int count = Count(s);
    string modified = Replace(s);

    cout << "Number of patterns (,X-): " << count << endl;
    cout << "Modified string: " << modified << endl;

    return 0;
}