#include<iostream>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        for(char ch : s){
            if(ch=='('||ch=='['||ch=='{'){
                stk.push(ch);
            }else{
                if(stk.empty()){
                    return false;
                } 
                char x =stk.top();
                stk.pop();
                if((ch==')' && x!='(')||(ch==']' && x!='[')||(ch=='}' && x!='{'))
                return false;
            }  
        }
        return stk.empty();
    }
};

int main()
{
    Solution sol;
    
    // Test cases
    string test1 = "()";
    string test2 = "()[]{}";
    string test3 = "(]";
    string test4 = "([)]";
    string test5 = "{[]}";

    cout << boolalpha; // Print boolean values as 'true' or 'false'
    cout << "Test 1: " << sol.isValid(test1) << endl;
    cout << "Test 2: " << sol.isValid(test2) << endl;
    cout << "Test 3: " << sol.isValid(test3) << endl;
    cout << "Test 4: " << sol.isValid(test4) << endl;
    cout << "Test 5: " << sol.isValid(test5) << endl;

    return 0;
}