#include <iostream>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;

    for(int i = 1; i <= N; i++)
        cout << K * i << " ";

    return 0;
}
