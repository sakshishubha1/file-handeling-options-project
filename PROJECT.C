#include<stdio.h>
int main(){
    while(1){
    printf("what do you want to do ? 1=add number,2=read number,3=sum,4=maximum,5=exit ");
    int choice;
    scanf("%d",&choice);
    switch(choice){
    case 1:{
        FILE *fp=fopen("anwesh.txt","w");
        if(fp==NULL)
        return 1;
        int n,i;
        printf("how many numbers do you want to add ?");
        scanf("%d",&n);
        int a[n];
        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
            fprintf(fp,"%d\n",a[i]);
        }
        fclose(fp);
        break;
    }
    case 2:{
        FILE *fp=fopen("anwesh.txt","r");
        if(fp==NULL)
        return 1;
        int ar[100];
        int i1=0;
        int n1=0;
        while(fscanf(fp,"%d",&ar[i1])!=EOF){
            i1++;
            n1++;
        }
        for(i1=0;i1<n1;i1++){
        printf("%d\n",ar[i1]);
        }
        fclose(fp);
        break;
    }
    
    case 3:{
        FILE *fp=fopen("anwesh.txt","r");
        if(fp==NULL)
        return 1;
        int arr[100];
        int n2=0,i2=0,sum=0;
        while(fscanf(fp,"%d",&arr[i2])!=EOF){
            i2++;
            n2++;
        }
       for(i2=0;i2<n2;i2++){
        sum=sum+arr[i2];
       }
       printf("%d is the sum of all the numbers in the file\n",sum);
       fclose(fp);
       break;
    }
    
    case 4:{
    FILE *fp=fopen("anwesh.txt","r");
    if(fp==NULL)
    return 1;
    int arrr[100],greatest;
    int i3=0,n3=0;
    while(fscanf(fp,"%d",&arrr[i3])!=EOF){
        i3++;
        n3++;
    } 
    if(n3==0){
        printf("file is empty ");
        fclose(fp);
        break;
    }
    greatest=arrr[0];
    for(i3=0;i3<n3;i3++){
        if(arrr[i3]>greatest)
        greatest=arrr[i3];
    }
printf("%d is greatest\n",greatest);
fclose(fp);
break;
    }
  case 5:{
    printf("exiting file");
    return 0;
  }
  
  default:
    printf("ERROR");
    break;
  }
}
  return 0;
}
  
