#include<unordered_map>
#include<string>
#include<vector>
#include <iostream>

void practice1() {

    std::unordered_map<std::string, int> wordmap;
    std::vector<std::string> vec {"apple","banana","apple","orange","banana","apple"};

    for(std::string s : vec) {
        wordmap[s] ++;
    }

    for(std::unordered_map<std::string, int>::iterator iter = wordmap.begin(); iter != wordmap.end(); iter ++)
    {
        std::cout << iter -> first << " " << iter -> second << std::endl;
    }
}

void practice2() {
    
    std::string ss = "abacccddeee";
    std::unordered_map<char, int> char_umap;

    for(std::string::iterator iter = ss.begin(); iter != ss.end(); iter ++)
    {
        char_umap[*iter] ++;
    }

    for(std::unordered_map<char, int>::iterator 
        iter = char_umap.begin();
        iter != char_umap.end();
        iter ++)
    {
        std::cout << iter -> first << ":" <<
                    iter -> second << std::endl;
    }
}

namespace practice3 {
    struct Point
    {
        int x;
        int y;

        bool operator==(const Point& other) const {
            return (x == other.x) && 
                (y == other.y);

        }
    };

    struct PointHash
    {
        size_t operator()(const Point& p) const {
            return std::hash<int>()(p.x) ^
            (std::hash<int>()(p.y) << 1);
        }
    };

    void practice3() {
        std::unordered_map<Point, int, PointHash> p_umap;

        std::vector<Point> points {{1, 2}, {3, 4}};

        for(const Point& point : points) {
            p_umap[point] ++;
        }

        for(auto& [k, v] : p_umap)
        {
            std::cout << k.x << " " << k.y << " " << v << std::endl;
        }
    }
}

int main(void) {

    std::unordered_map<int, int> mp;

    for(int i = 0; i < 100000; i++) {
        mp[i] = i;
        if(i % 1000 == 0) {
            std::cout << mp.bucket_count() << std::endl;
            std::cout << mp.load_factor() << std::endl;
        }

    }

}   