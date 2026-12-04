class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        int indexA=-1;
        int indexB=n;
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                indexA= max(indexA,i);
            }
            if(s[i]=='b'){
                indexB= min(indexB,i);
            }
        }
        if(indexA>indexB){
            return false;
        }
        else{
            return true;
        }

    
            
        
        
    }
};