//Sensor count


// #include<stdio.h>
// int main()
// {
//     int i,n,sensor,count=0,sum=0,max=0;
//     scanf("%d",&n);
//     for (i=1;i<=n;i++)
//     {
//         scanf("%d",&sensor);
//         if(sensor<=0)
//         {
//             continue;
//         }
//         count++;
//         sum=sum+sensor;
//         if(sensor>max)
//         {
//             max=sensor;
//         }
//     }
//     if(count==0)
//     {
//         printf("NONE");
//     }
//     else{
//         printf("%d %d %d",count,sum,max);
//     }   
// }




// Bus Occupancy



// #include<stdio.h>
// int main()
// {
//     int i,n,passengeroff,passengeron,finaloccupancy=0,peakoccupancy=0;
//     scanf("%d",&n);
//     for (i=1;i<=n;i++)
//     {
//         scanf("%d %d",&passengeroff,&passengeron);
//         finaloccupancy=finaloccupancy-passengeroff+passengeron;
//         if(finaloccupancy>peakoccupancy)
//         {
//             peakoccupancy=finaloccupancy;
//         }
//     }
//    printf("%d %d",peakoccupancy,finaloccupancy);
// }




