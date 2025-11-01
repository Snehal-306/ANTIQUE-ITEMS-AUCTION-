 #include<stdio.h>

struct Antique {
   char itemname[100];
   char era[30];
   float baseprice;
   float finalbid;
   char biddername[100];
   };
  int main()
 {
 	struct Antique item[100];
 	int n, i, j, a;
	 
 	printf("Enter Total number of antique items bidded today:- ");
 	scanf("%d",&n);
	 
 	for(i=0; i < n; i++)
 	{
     	printf("Enter the details of item %d:\n", i+1);
    	 
     	printf("Name of the item - ");
     	scanf("%s", item[i].itemname);
    	 
     	printf("Era (in century) - ");
     	scanf("%s", item[i].era);
    	 
     	printf("Enter the Base Price of the item (in lakhs) - ");
     	scanf("%f",&item[i].baseprice);
    	 
     	printf("Enter the Final price item bidded (in lakhs) - ");
     	scanf("%f",&item[i].finalbid);
    	 
     	printf("Enter the Name of the Bidder - ");
     	scanf("%s", item[i].biddername);
 	}
 	for(i=0; i < n-1;i++){
     	for(j=i+1; j<n; j++){
         	if(item[i].finalbid < item[j].finalbid){
             	a = item[i].finalbid;
             	item[i].finalbid = item[j].finalbid;
             	item[j].finalbid = a;
         	}
     	}
 	}

 	printf("\n --------------ANTIQUE AUCTION ITEMS SORTED--------------\n");
 	printf("Name\t\tEra\t\tBase Price\t\tFinal Bid\t\tBidder\n");
 	for(i = 0; i < n; i++)
 	{
     	printf("%s\t\t%s\t\t%.2f\t\t%.2f\t\t%s\n", item[i].itemname, item[i].era, item[i].baseprice, item[i].finalbid, item[i].biddername);
 	}
 	return 0;
  }
