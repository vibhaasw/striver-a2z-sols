char* longestCommonPrefix(char** strs, int strsSize) {
    //we have the char array strs and the the array size strsSize
    //lets get with the horizontal method
    //eg array {"dog", "racecar", "car"};
    int len = strlen(strs[0]); // -> len = 3
    //now we need to strt iterating 
    for(int i =1;i<strsSize;i++){ // starting i=1 cuz we need to strt comparign the 2nd from 1
        int j=0;
        while(j<len && strs[i][j]==strs[0][j]){
            j++;
        }
        len = j; //now we have len = 0 
    }
    strs[0][len] = '\0';
    return strs[0];
}