class Solution {
public:
    int minimumBuckets(string hamsters) {
        // greedy approach try karte ha 
        int i = 0;
        int count = 0;
        int n = hamsters.size();
        while(i < n){
            if(hamsters[i] == 'H'){
                if(i + 1 < n && hamsters[i + 1] == '.'){
                    //hamesha aage hi food rakho ta k aage ane wale hamster ko b mil jaey
                    count++;
                    //or ab agle index me food ha and us k agle me agar hamster huwa to wo kha le ga to 
                    i+=3;
                }else if(i - 1 >= 0 &&  hamsters[i - 1] == '.'){
                    count++;
                    i++;
                }else{
                    return -1; //ab lest and right dono pe hamster ha and jaga hi nahi ha food ki 
                }
            }else{
                //dot ha to bas ++ kar do
                i++;
            }
        }
        return count;
    }
};