// leetcode 394

// my solution 

class Solution {
public:
    string makeString(string& answer){
        int i=0;
        int j=0;
        int repeat=0;
        string num="";
        bool flag=0;
        int len1=0;
        for(int k=0; k<answer.size();k++){
            if('0'<= answer[k] && answer[k]<='9'){
                if(flag==1){
                    repeat=0;
                    flag=0;
                }
                num+=answer[k];
            }
            else if(answer[k]=='['){
                repeat=stoi(num);
                i=k;
                flag=1;
                len1=num.length();
                num="";
            }
            else if(answer[k]==']'){
                j=k;
                break;
            }
        }
        if(i==0){
            return answer;
        }
        string p="";
        for(int k=i+1; k<j;k++){
            p+=answer[k];
        }
        string repeated="";
        for(int k=0; k<repeat;k++){
            repeated +=p;
        }
        int len=j-i+1+len1;
        answer.replace(i-len1,len,repeated);
        return makeString(answer);
    }

    string decodeString(string s) {
        string answer =s;
        makeString(answer);
        return answer ;
    }
};