class Solution {
public:
    string s;
    string decodeString(string s) {
      this->s=s;
      int i =0;
      return decode(i);  
    }
private:
 string decode(int &i){
     string result= "";
     while (i<s.size() && s[i]!=']'){
        if(isalpha(s[i])){
            result+=s[i];
            i++;
        }
        else{
            int k = 0;
            while(i<s.size() && isdigit(s[i])){
                k = k*10 + s[i]-'0';
                i++;
            }
            i++;
            string inner = decode(i);
            i++;
            while(k--){
                result+=inner;
            }
        }
     }
     return result;
 }
};