//filter out even numbers from the array
let arr=[1,2,3,4,5,6]

//if the condition is true only then it will push the element inside the new array

let sqofeven=arr.filter((value)=>value%2==0).map((value)=>value*value)
console.log(sqofeven)

