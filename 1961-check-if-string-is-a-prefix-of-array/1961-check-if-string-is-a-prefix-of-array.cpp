class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        // Is s[i] == words[i] if it is so it will be be good for us and our ans. wii lbe ture
        // else false

        string s1 =  "";

        for(string a  : words)
        {
            s1 += a;

            if(s1 == s)
            return true;

            if(s1.length() > s.length())
            return false;
        }

        return false;
    }
};