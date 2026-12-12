class Solution {
public:
    string sortVowels(string s) {
        string vowels = "";
        for(int i = 0; i < s.size(); i++){
            if(string("aeiouAEIOU").find(s[i]) != string :: npos){
                vowels += s[i];
            }
        }
        sort(vowels.begin(), vowels.end());
        int j = 0;
        for(int i = 0; i < s.size(); i++){
            if(string("aeiouAEIOU").find(s[i]) != string :: npos){
               s[i] = vowels[j];
               j++;
            }
        }
        return s;
    }
};