class Solution {
public:
    int minimumBuckets(string hamsters) {
        int size = hamsters.size();
        int cnt = 0;

        for (int i = 0; i < size; i++) {
            if (hamsters[i] == 'H') {
                // 1. Already fed by an adjacent food bucket
                if ((i > 0 && hamsters[i - 1] == 'F') || 
                    (i + 1 < size && hamsters[i + 1] == 'F')) {
                    continue;
                }
                
                // 2. Greedily place bucket to the right if empty
                if (i + 1 < size && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'F';
                    cnt++;
                }
                // 3. Otherwise, place bucket to the left if empty
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'F';
                    cnt++;
                }
                // 4. Trapped hamster: neither side is empty
                else {
                    return -1;
                }
            }
        }
        return cnt;
    }
};