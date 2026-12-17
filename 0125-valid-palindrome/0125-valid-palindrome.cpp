class Solution {
public:

    bool isAlphanumeric(char ch){
        int x=ch;
        if(x>=97 && x<=122){
            return true;
        }
        if(x>=48 && x<=57){
            return true;
        }
        else{
            return false;
        }

    }
    bool isPalindrome(string s) {
        int l=0;
        int n=s.length()-1;
        int r=n;

        while(l<r){
            char cl= tolower(s[l]);
            char cr= tolower(s[r]);

            if(!isAlphanumeric(cl)){
                l++;
            }
            else if(!isAlphanumeric(cr)){
                r--;
            }
            else{
                if(cl!=cr){
                    return false;
                }
                else{
                    l++;
                    r--;
                }
            }
        }
        return true;
        
    }
};