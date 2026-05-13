#include <map>
#include <vector>
#include <string>
#include <iostream>

using namespace std;

void practice1() {

    map<string, int> student_score_map;

    string name;
    int score;

    cin >> name >> score;

    student_score_map.insert({name, score});

    // student_score_map[name] = score;
    
    cout << student_score_map[name] << endl;
}

int main(void) {

    std::string s = "abacccddeee";

    map<char, int> char_map;

    for(string::iterator iter = s.begin(); iter != s.end(); iter ++)
    {
        char_map[*iter] ++;
    }

    for(map<char, int>::iterator iter = char_map.begin(); iter != char_map.end(); iter ++)
    {
        cout << iter -> first << " " << iter -> second << endl;
    }

}