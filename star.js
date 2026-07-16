
var n = 5;
// for(i=1;i<=n;i++)
//      { let row= "";
//     for(j=0;j<n;j++)
//     {
//     if(j>=n-i){row = row+"*";
// continue}
// row +=" ";
// } 1
1
10
101
1010
10101
101010
// console.log(row);
//      }
for(i=1;i<=n;i++)
    { let row= "";
        let int = 0;
    for(j=0;j<i;j++){
         row += int;
         if(int===0){int = 1;}
         else{ int = 0;}
    }
    console.log(row);
}
