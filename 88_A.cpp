#include <bits/stdc++.h>
using namespace std;

enum class Chord
{
    C,
    Cs,
    D,
    Ds,
    E,
    F,
    Fs,
    G,
    Gs,
    A,
    B,
    H
};

Chord fromString(const string &s)
{
    if (s == "C")
        return Chord::C;
    if (s == "Cs")
        return Chord::Cs;
    if (s == "D")
        return Chord::D;
    if (s == "Ds")
        return Chord::Ds;
    if (s == "E")
        return Chord::E;
    if (s == "F")
        return Chord::F;
    if (s == "Fs")
        return Chord::Fs;
    if (s == "G")
        return Chord::G;
    if (s == "Gs")
        return Chord::Gs;
    if (s == "A")
        return Chord::A;
    if (s == "B")
        return Chord::B;
    if (s == "H")
        return Chord::H;
    throw invalid_argument("Invalid chord: " + s);
}

int main()
{
    string input;
    getline(cin, input);
    vector<string> tokens;
    for (int i = 0; i < input.size(); i++)
    {
        if (input[i] == ' ')
        {
            continue;
        }
        string token;
        token += input[i];
        if (i + 1 < input.size() && input[i + 1] == '#')
        {
            token += 's';
            i++;
        }
        tokens.push_back(token);
    }
    vector<int> notes;
    for (string s : tokens)
    {
        notes.push_back((int)fromString(s));
    }
    for (int i = 0; i < 3; i++)
    {
        int d1 = (notes[(i + 1) % 3] - notes[i] + 12) % 12;
        int d2 = (notes[(i + 2) % 3] - notes[(i + 1) % 3] + 12) % 12;
        if ((d1 == 4 && d2 == 3) || (d1 == 3 && d2 == 4))
        {
            cout << (d1 == 4 ? "major" : "minor");
            return 0;
        }
        int rd1 = (notes[(i + 2) % 3] - notes[i] + 12) % 12;
        int rd2 = (notes[(i + 1) % 3] - notes[(i + 2) % 3] + 12) % 12;
        if ((rd1 == 4 && rd2 == 3) || (rd1 == 3 && rd2 == 4))
        {
            cout << (rd1 == 4 ? "major" : "minor");
            return 0;
        }
    }
    cout << "strange";
}