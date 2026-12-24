class Solution {
public:
    string longestPalindrome(string s) {
        int bigi = 0;
        int bigj = 0;
        int diff = 0;
        for(int i = 0; i < s.length(); i++){
            count(i,i,bigi,bigj,s,diff);
            count(i,i+1,bigi,bigj,s,diff);

        }
        string ans = "";
        for(int i = bigi; i<=bigj; i++){
            ans += s[i];
        }

        return ans;
    }

    void count(int i, int j, int &bigi, int &bigj, string s,int &diff){
        

        while((i >= 0 and j < s.length()) and s[i]==s[j]){

            int curr = j-i;
            

            if(curr > diff){
                bigi = i;
                bigj = j;
                diff = max(diff, curr);
            }
            i--;
            j++;
        }
    }
};