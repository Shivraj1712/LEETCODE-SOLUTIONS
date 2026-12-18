class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        sort(players.begin(),players.end());
        sort(trainers.begin(),trainers.end());
        int matched = 0 , j = 0 , i = 0 ;
        while(i < static_cast<int>(players.size()) && j < static_cast<int>(trainers.size())){
            if(trainers[j] >= players[i]){
                i++;
                matched++;
            }
            j++;
        }
        return matched;
    }
};