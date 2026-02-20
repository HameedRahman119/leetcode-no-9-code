bool isPalindrome(int x) {
   long  int rev=0,t=x;
while(t!=0){
rev=rev*10+(t%10);
t=t/10; }
if(rev==x&&x>=0)
return true;
else
return false;
 }
    