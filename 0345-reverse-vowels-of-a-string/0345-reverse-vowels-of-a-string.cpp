class Solution {
public:
bool isVowel(char ch){
    return ch=='A'|| ch=='E' || ch =='I'||ch=='O'||ch=='U'|| ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'; 
}
    string reverseVowels(string s) {
        int j=s.size()-1;
        int i=0;
        while(i<j){
            while(i<j && !isVowel(s[i])){
                i++;
            }
            while(i<j && !isVowel(s[j])){
                j--;
            }
            swap(s[i],s[j]);
            i++;
            j--;
        }
        return s;
        
    }
};