//Impure functions
function sum(arr){
    // Here the state is being mutated 
    arr[0]=0;
    let total=0;

    for(let i=0;i<arr.length;i++)
        total+=arr[i];

    return total;
}
let sum1=(arr)=>{
    let total=0;

    for(let i=0;i<arr.length;i++)
        total+=arr[i];

    return total;
}

let arr=[1,2,3,4];
console.log(sum(arr));
arr=[1,2,3,4];

console.log(sum1(arr))