#include <unordered_map>
#include <iostream>

using namespace std;

struct bad_hash
{
    size_t operator()(int x) const {
        return 1;
    }
};


int main() {
    unordered_map<int,int,bad_hash> b_map;

    for(int i = 0; i < 1000000; i++) {
        b_map[i] = i;
        // 肉眼可见的下降
        // unordered_map 性能并不是绝对的
        if(i % 1000 == 0){
            std::cout << b_map.bucket_count() << std::endl;
            std::cout << b_map.load_factor()  << std::endl;
        }
    }


}