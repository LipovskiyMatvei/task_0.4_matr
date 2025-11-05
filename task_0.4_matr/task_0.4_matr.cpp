#include <iostream>
#include <fstream>
#include <vector>
#include <set>
#include <climits> 
using namespace std;



int main() {

	ifstream in("input.txt");
	ofstream out("output.txt");


	int s;
	in >> s;

	
	
	vector<int> arr(s + 1);

	
	in >> arr[0] >> arr[1];

	
	for (int i = 1; i < s; i++) {
		int n, m;
		in >> n >> m;
		arr[i + 1] = m;  
	}






	for (int i = 0; i < s + 1; i++) {
		cout << arr[i] << " ";
	}





	vector<vector<long long>> dp(s, vector<long long>(s, 0));


	for (int i = 0; i < s; i++) {

		dp[i][i] = 0;
	}

	for (int len = 2; len <= s; len++) {        
		for (int i = 0; i <= s - len; i++) {   
			int j = i + len - 1;                
			dp[i][j] = LLONG_MAX;            

			
			for (int k = i; k < j; k++) {
				long long cost = dp[i][k] + dp[k + 1][j] +
					(long long)arr[i] * arr[k + 1] * arr[j + 1];
				if (cost < dp[i][j]) {
					dp[i][j] = cost;
				}
			}
		}
	}

	
	
	out << dp[0][s - 1] << endl;





}

