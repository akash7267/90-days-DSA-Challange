class Solution {
public:
    bool isPalindrome(string s) {

        string temp ="";

    for(int i = 0; i < s.length(); i++){
        int c = s[i];
        if(c >= 'a' && c <='z' || c>='A' && c<='Z'|| c >='0' && c <= '9'){
            temp.push_back(c);
        }
    }

    for(int i = 0; i< temp.length(); i++){
        if(temp[i] >='A' && temp[i] <='Z'){
            temp[i] = temp[i] -'A' + 'a';;
        }
          
    }

    int i =0;
    int j = temp.length() - 1;

    while( i <= j ){

        if(temp[i] != temp[j]){
            return false;
        }
        i++;
        j--;
         
        
        
    }
    return true;

      
    }
};