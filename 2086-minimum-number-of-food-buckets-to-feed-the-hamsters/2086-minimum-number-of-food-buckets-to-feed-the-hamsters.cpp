class Solution {
public:
    int minimumBuckets(string hamsters) {
        //each hamster needs to be have a bucket andtotal no of buckets needs to be min
        //GREEDY
        //a single bucket can feed two hamsters.
int n= hamsters.size();
int ans=0;
        for(int i=0;i<n;i++){
            
            if(hamsters[i]=='H'){
                 // Already has a bucket on the left
                if(i > 0 && hamsters[i-1] == 'B')
                    continue;
            

            // Place bucket on the right  for test cases //a single bucket can feed two hamsters. .H.H.
                if(i+1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'B';
                    ans++;
                }

               // Cannot place a bucket on right see if tehre is place on left //not alredy have B but have empty space 
              else if(i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'B';
                    ans++;
                }
                else return -1; 
        }
            }
        
        return ans;


    }
};