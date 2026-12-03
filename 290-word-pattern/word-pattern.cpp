
class Solution {
public:
    bool wordPattern(string pattern, string s) {

        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        stringstream ss(s);
        string word;

        int i = 0;

        while(ss >> word)
        {
            // More words than pattern characters
            if(i >= pattern.size())
                return false;

            char ch = pattern[i];

            // Check character -> word mapping
            if(mp1.find(ch) != mp1.end())
            {
                if(mp1[ch] != word)
                    return false;
            }

            // Check word -> character mapping
            if(mp2.find(word) != mp2.end())
            {
                if(mp2[word] != ch)
                    return false;
            }

            // Establish mappings
            mp1[ch] = word;
            mp2[word] = ch;

            i++;
        }

        // Both must have exactly the same number of elements
        return i == pattern.size();
    }
};
