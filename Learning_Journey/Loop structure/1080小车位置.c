int main()
{
    int a,b;
    float x=0.0,y=0.0;
    int flag=0;
    int d=0;
    while (scanf("%d %d",&a,&b)!=EOF) {
        int dt=a-d;
        float m=dt*10.0;
        if (flag==0) {
            y=y+m;
        } else if(flag==1) {
            x=x+m;
        } else if(flag==2) {
            y=y-m;
        } else if(flag==3) {
            x=x-m;
        }
        if (b==1){
            flag=(flag+3) % 4;
        } else if(b==2){
            flag=(flag+1) % 4;
        } else if (b==3) {
            break;
        }
        d=a;
    }
    printf("%g %g\n",x,y);
    return 0;
}