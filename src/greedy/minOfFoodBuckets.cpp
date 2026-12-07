#include <iostream>
#include <string>
using namespace std;

/*  explain: the greedy approach
- each time we see a hamster ('H'), we look for the bucket that is ahead and next to us,
also assuming that every hamster we saw before has found its bucket
- if we're not able to find that bucket, look for the previous one and match the bucket to this hamster
- if we're not even to do that, it means this hamster is 'isolated', thus simply return -1
*/

int minimumBuckets(string hamsters) {
    int n = hamsters.size();
    int ans = 0;

    for (int i = 0; i < n ; i++){
        if (hamsters[i] == 'H'){
            if (i + 1 < n && hamsters[i + 1] == '.'){
                ans++;
                i+=2;
            }

            else if (i > 0 && hamsters[i - 1] == '.'){
                ans++;
            }

            else return -1;
        }
    }

    return ans;
}

int main(){
    string hamsters = "H..H.H..";

    int ans = minimumBuckets(hamsters);

    cout<<ans; //output: 2

    return 0;
}