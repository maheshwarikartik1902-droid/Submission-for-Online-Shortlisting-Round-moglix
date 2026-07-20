#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int longestValidString(string s){
    stack<int> st;
    int maxi = 0;
    st.push(-1);
    int len = s.length();
    for (int i = 0; i < len; i++){
        if (s[i] == '('){
            st.push(i);
        }
        else{
            st.pop();
            if (st.empty()){
                st.push(i);
            }
            else{
                maxi = max(maxi, i - st.top());
            }
        }
    }
    return maxi;
}
int main()
{
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    cout << longestValidString(str);
    return 0;
}