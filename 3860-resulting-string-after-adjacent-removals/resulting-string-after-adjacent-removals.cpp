class Solution {
public:
    string resultingString(string s) {
            string newly ;
            stack<char> stack;
            int n = s.length();
            // for(int i = 1; i < n ; i++){
            //     int next = s[ i ] -'0';
            //     int pre  = s[ i - 1 ] -'0';
            //     int sub = next - pre;

            //     if( sub != 1 || sub != -1){
            //         newly.insert(s[i -1]);
            //     }
            //}

            for(char ch : s){
                if(stack.empty()){
                    stack.push(ch);
                }
                else{
                    int y = stack.top() - '0' ;
                    int c = ch - '0';
                    int sub = c -y;
                    if(sub == 1 || sub == -1 || sub == 25 || sub == -25){
                        stack.pop();
                }
                    else{
                        stack.push(ch);
                    }
                }
            

    }            
    while(!stack.empty()){
        newly.push_back(stack.top());
        stack.pop();
    }
    reverse(newly.begin() , newly.end());
            return newly;
        }
    };