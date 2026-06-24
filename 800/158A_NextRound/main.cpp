#include <vector>
#include <iostream>
#include <cassert>

using namespace std;

// scores: 점수 배열 (non-increasing), k: 기준 등수
// 반환: 다음 라운드 진출자 수
int nextRound(const vector<int>& scores, int k) {
    // TODO: 여기 채우기
    // k-th 보다 더 점수가 크고, 양수여야 진출한다.
    int count = 0;

    for(size_t i = 0; i < scores.size(); i++) {
        if (scores[i] >= scores[k-1] && scores[i] > 0) {
            count++;
        }
    }
    return count;
}

int main() {
    // 케이스 1: k등과 같은 점수도 포함되는가 (부등호 >= 확인)
    assert(nextRound({10, 9, 8, 7, 7, 7, 5, 5}, 5) == 6);

    // 케이스 2: 0점은 진출 불가 (양수 조건 확인)
    assert(nextRound({0, 0, 0, 0}, 2) == 0);

    // 케이스 3: 전원 진출
    assert(nextRound({10, 9, 8}, 1) == 1);

    // 케이스 4: k등이 양수, 그보다 낮은 점수와 0점이 섞임
    assert(nextRound({5, 3, 2, 1, 1, 0}, 4) == 5);

    cout << "All tests passed!\n";
    return 0;
}

