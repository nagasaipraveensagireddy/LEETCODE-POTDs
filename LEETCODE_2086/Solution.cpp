class Solution {
public:
    int minimumBuckets(string hamsters) {
        if (("H" + hamsters + "H").find("HHH") != string::npos) return -1;
        int pairs = 0;
        for(int i = 0; i + 2 < hamsters.size(); i++){
            if(hamsters[i] == 'H' &&
               hamsters[i + 1] == '.' && 
               hamsters[i + 2] == 'H'){
                pairs++;
                i += 2;
               }
        }
        int hams = 0;
        for(auto& ch : hamsters){
            if(ch == 'H') hams++;
        }
        return hams - pairs;
    }
};