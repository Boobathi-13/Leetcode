int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
    int n = 0;
    int pow = 1;
    int rounds = (minutesToTest/minutesToDie) + 1;
    while(pow < buckets){
        pow *= rounds;
        n++;
    }
    return n;
}