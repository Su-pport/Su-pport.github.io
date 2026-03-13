#include <iostream>
#include <vector>
#include <utility>
#include <map>
using namespace std;

//체스판 크기 n, 다바바 개수 k
int main() {
	int n, k;
	cin >> n >> k;

	long long int ans = 0;
	vector<pair<int, int>> dab;
	map<pair<int, int>, int> board;
	for (int i = 0; i < k; i++) {
		pair<int, int> tmp;
		cin >> tmp.first >> tmp.second;
		dab.push_back(tmp);

		board[tmp] = 1;
	}

	vector<pair<int, int>>::iterator it;
	//보드 바깥으로 나가는지 확인(상하좌우), 그 위치가 이미 체크된 칸인지 확인(상하좌우)
	for (it = dab.begin(); it != dab.end(); it++) {
		if (it->first - 2 > 0 && board[make_pair(it->first - 2, it->second)] != 1){
			ans++;
			board[make_pair(it->first - 2, it->second)] = 1;
		}
		if (it->first + 2 <= n && board[make_pair(it->first + 2, it->second)] != 1) {
			ans++;
			board[make_pair(it->first + 2, it->second)] = 1;
		}
		if (it->second - 2 > 0 && board[make_pair(it->first, it->second-2)] != 1) {
			ans++;
			board[make_pair(it->first, it->second - 2)] = 1;
		}
		if (it->second + 2 <= n && board[make_pair(it->first, it->second+2)] != 1) {
			ans++;
			board[make_pair(it->first, it->second + 2)] = 1;
		}
	}
	
	cout << ans;


}
