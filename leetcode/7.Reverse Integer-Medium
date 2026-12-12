long long int reverse(int x){
    long long int rem;
    long long int rev=0;
    long long int num=x;
    int f=0;
    if(x<0){
        num=-num;
        f=1;
    }
    while(num>0){
        rem=num%10;
        rev=rem+(rev*10);
        num=num/10;
    }
    rev=(f==1)?-rev:rev;
   
    if(rev<INT_MIN || rev>INT_MAX) return 0;
    else return (int)rev;

}
