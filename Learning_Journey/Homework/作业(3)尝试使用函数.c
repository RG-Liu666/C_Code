int a,b;
  scanf("%d %d",&a,&b);
  for(int x=a;x<=b;x++){
    if(Isprime(x)==1){
      printf(" %d",x);
    }
  }
  return 0;
}
int Isprime(int n){
  if(n<=1){
    return 0;
  }
  for(int i=2;i*i<=n;i++){
    if(n%i==0)
      return 0;
  }
  return 1;
}