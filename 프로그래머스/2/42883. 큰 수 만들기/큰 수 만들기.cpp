#include <string>
#include <vector>
#include <stack>
using namespace std;

string solution(string number, int k) {
    string answer = "";
    int len = number.size()-k; // 최종 길이
    int idx=0;
    for(int i=0;i<len;i++){
        int m = idx;
       
        for(int j=idx;j<=i+k;j++){
            if(number[j]>number[m]){
                m=j;
            }
        }
        answer+=number[m];
        idx=m+1;
    }
    return answer;
}