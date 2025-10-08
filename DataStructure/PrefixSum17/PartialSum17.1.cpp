
#include <iostream>
#include <vector>
using namespace std;

vector<int> partialSum(const vector<int>& arr) {
    vector<int> partialSum(arr.size()); // 
    partialSum[0] = arr[0];
    for (int i = 1; i < arr.size(); ++i) {
        partialSum[i] = partialSum[i - 1] + arr[i];
    }

    return partialSum;
}

int rangeSum(const vector<int>& psum, int a, int b) {
    if(a==0) return psum[b];
    return psum[b] - psum[a - 1];
}

// 제곱합 vector와 , 부분합 벡터가 주어질때 분산을 구하는 함수.
// 분산 = (각 원소 - 평균)의 제곱의 합 / 원소 개수  전개시  a^2 - 2a*평균 + 평균^2
double variance(const vector<int>& sqpsum,
                const vector<int>& psum, int a, int b  ) {
                    double mean = (double)rangeSum(psum,a,b)/(b-a+1);
                    double ret = (double)rangeSum(sqpsum,a,b)/(b-a+1) -2*mean*rangeSum(psum,a,b) +(b-a+1)*mean*mean;
                    return ret /(b-a+1);
                }

//2차원 배열의 부분합.
// 2차원 배열의 부분합이 주어질때, 2차원 구간의 부분합 반환.
int twoDimensionSum(vector<vector<int>>& psum , int y1, int x1, int y2, int x2){
    int ret = psum[y2][x2];
    if(y1>0) ret-=psum[y1-1][x2];
    if(x1>0) ret-=psum[y2-1][x1];
    if(y1>0 &&x1>0)  ret+= psum[y1-1][x1-1];

    return ret;


}