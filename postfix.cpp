#include <bits/stdc++.h>
using namespace std;

int pemdas(char op){
    if(op == '^') return 3;
    else if(op == '*' || op == '/') return 2;
    else if(op == '+' || op == '-') return 1;
    else return 0;
}

bool isop(char o){
    return(o == '+' || o == '-' 
    || o == '/' || o == '*' ||
    o == '^');
}


string itp(string inf){
    
    stack <char> st;
    string postfix = "";

    for (int i = 0; i < inf.length(); i++) {
        char c = inf[i];

        if (isalnum(c)) {
            postfix += c;
        }
        
        else if (c == '(') {
            st.push(c);
        }
        
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            if (!st.empty())
                st.pop(); 
        }
        
        else if (isop(c)) {
            while (!st.empty() && pemdas(st.top()) >= pemdas(c)) {
                postfix += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }
    
     return postfix;
}



int main() {
    
    
    string inf;
    cin >> inf;
    
    cout << itp(inf) << "\n";
    
    
    return 0;
}