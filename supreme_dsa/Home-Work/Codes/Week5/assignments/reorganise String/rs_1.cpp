// leetcode 767
// solution 1 

class Solution {
public:
    string reorganizeString(string s) {
        int hash[26]={0};
        for(int i=0;i<s.size();i++)
        {
            hash[s[i]-'a']++;
        }
        int max_freq=INT_MIN;
        char max_char;
        for(int i=0;i<26;i++)
        {
            if(hash[i]>max_freq)
            {
                max_freq=hash[i];
                max_char=i+'a';
            }
        }
        // now we will put max char , if unable to adjust it then waise hi nahi hoga 
        int index =0;
        while(index<s.size() && max_freq!=0)
        {
            s[index]=max_char;
            index = index+2;
            max_freq--;
        }
        if(max_freq!=0)
        {
            return "";
        }
        // max_freq minus ho rha hai real hash nahi hua toh usko bhi 0 karna hoga 
        hash[max_char - 'a']=0;
        for(int i=0; i<26;i++)
        {
            while(hash[i]>0)
            {
                if(index>=s.size())
                {
                    index = 1 ;
                }
                s[index]=i+'a';
                index=index+2;
                hash[i]--;
            }
        }
        return s ;
    }
};