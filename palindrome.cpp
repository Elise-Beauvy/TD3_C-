#include <iostream>
#include <queue>
#include <stack>
#include <cctype>

using namespace std;

bool isPalindrome(const string& input) {
    stack<int> s;
    queue<int> q;
    for (char c : input) {
        s.push(tolower(c));
        q.push(tolower(c));
    }
    bool palindrome = false;
    for (int i =0;i<input.length();i++){
        char d=q.front();
        char f=s.top();
        q.pop();
        s.pop();
        if (d!=f){
            palindrome=false;
            ///printf("letter queue : %c et letter stack %c \n",d,f);
            break;
        }
        else if (d==f){
            palindrome=true;
        }
        ///printf("letter queue : %c et letter stack %c \n",d,f);
    }
    if (palindrome){
        printf("The word is a palindrome\n");
    }
    else{
        printf("The word is not a palindrome\n");
    }
    return palindrome;
}

int main() {
    cout << boolalpha; 
    cout << "Is 'racecar' a palindrome? " << isPalindrome("racecar") << endl;
    cout << "Is 'hello' a palindrome? " << isPalindrome("hello") << endl;
}