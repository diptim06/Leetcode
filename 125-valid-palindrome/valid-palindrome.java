class Solution {
    public boolean isPalindrome(String s) {
        StringBuilder news = new StringBuilder();

        for(int i = 0; i<s.length(); i++)
        {
            char c = s.charAt(i);

            if(Character.isLetterOrDigit(c))
                news.append(Character.toLowerCase(c));
        }

        int i = 0, j = news.length()-1;

        while(i<j)
        {
            if(news.charAt(i) != news.charAt(j))
                return false;

            i++;
            j--;
        }

        return true;
    }
}