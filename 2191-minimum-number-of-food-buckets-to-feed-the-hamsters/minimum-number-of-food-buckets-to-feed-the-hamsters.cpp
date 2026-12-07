class Solution {
public:
    int minimumBuckets(string hamsters) {

        int s = hamsters.length();
        int ham =0 , dot =0;

         for(char ch : hamsters){
            if(ch == 'H'){
                ham++;
            }
            else{
                dot++;
            }
         }

          int ans =0;
        for(int i = 0 ; i < s ; i++){
            if(hamsters[i] == 'H'){
                   if(i > 0 && hamsters[i-1] == 'B'){
                    continue;
                }
                  if(i + 1 < s && hamsters[i+1] == '.'){
                    hamsters[i+1] = 'B';
                    ans++;
                }
                  else if(i > 0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'B';
                    ans++;
                }
                 else{
                    return -1;
                }
        } 
        }
        return ans;
    }
};