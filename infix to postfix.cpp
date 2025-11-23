#include<iostream>
#include<stack>
using namespace std;

int precedence(char c){
	if(c =='^') return 3;
	if(c =='*'|| c=='/') return 2;
	if(c =='+'|| c=='-') return 1;
	return 0;
}

string infixtoPostfix(string infix){
	stack<char> st;
	string result="";
	for(int i=0;i<infix.length();i++){
		char c=infix[i];
		if(isalnum(c)){
			result+=c;
		}else if(c=='('){
			st.push(c);
		}else if(c==')'){
			while(!st.empty() && st.top()!='('){
				result+=st.top();
				st.pop();
			}
			st.pop();
		}else{
			while(!st.empty() && precedence(c) <= precedence(st.top())){
				result+=st.top();
				st.pop();
			}
			st.push(c);
		}
		
		
	}
	while(!st.empty()){
		result+=st.top();
		st.pop();
	}
	return result;
}

int main(){
	string infix;
	cin>>infix;
	string result=infixtoPostfix(infix);
	cout<<result;
}

