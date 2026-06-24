#include <iostream>
#include <vector>
using namespace std;
#include <cassert>
#include <algorithm> 

// num을 round number들로 분해해서 반환 (네 로직 그대로)
vector<int> roundDecompose(int num) {
    int digit = 0;
    int count = 1;
    vector<int> answer;

    while (num > 0) {
        digit = num % 10; // 일의 자리 부터 차근차근 빼준다.
        if (digit != 0) {
            answer.push_back(digit * count);
        }
        count = count * 10;
        num /= 10;
    }

    return answer;
}

// 테스트용 헬퍼: 순서 무관하니까 정렬해서 비교
vector<int> sorted(vector<int> v) {
    sort(v.begin(), v.end());
    return v;
}

int main() {
    assert(sorted(roundDecompose(5009)) == (vector<int>{9, 5000}));
    assert(sorted(roundDecompose(9876)) == (vector<int>{6, 70, 800, 9000}));
    assert(sorted(roundDecompose(7))    == (vector<int>{7}));
    assert(sorted(roundDecompose(1))    == (vector<int>{1}));
    assert(sorted(roundDecompose(10))   == (vector<int>{10}));
    assert(sorted(roundDecompose(7000)) == (vector<int>{7000}));
    assert(sorted(roundDecompose(10000))== (vector<int>{10000}));
    assert(sorted(roundDecompose(1003)) == (vector<int>{3, 1000}));

    cout << "All tests passed!\n";
    return 0;
}