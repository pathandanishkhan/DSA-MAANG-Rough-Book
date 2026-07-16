let arr = [7,6,1]

let min =  Infinity;
let max = -Infinity
for(let i =0;i<arr.length;i++){
    
    if(arr[i]< min){
        min = arr[i]
        console.log("this is first min", min)
    }
    if(arr[i]>max){
        max=arr[i]
    console.log("this is first max", max)

    }
    var prof = -Infinity
    let net = max-min

    if( net > prof){
    prof = net
    max  = arr[i]
}


}
if(prof<0){
    prof=0;
}
console.log(prof)
