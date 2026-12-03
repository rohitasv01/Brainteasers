class Solution {
public:
    string interpret(string command) {
        string ans;
        for(int i=0;i<command.size()-1;i++)
        {
            if(command[i]=='G') ans+="G";
            if(command[i]=='(' && command[i+1]==')')    ans+="o";
            if(command[i]=='(' && command[i+1]=='a')    ans+="al";
        }
        if(command[command.size()-1]=='G')  ans+="G";
        return ans;
    }
};