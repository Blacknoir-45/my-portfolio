let arr=[1,2,3,4,5]
//compute the sum of the elements inside the array
//first param is callback function and second param is the initial value of accumulator
//0->return 1
//1->return 1+2
//2->return 3+3
//3->return 6+4
//4->return 10+5
let sum=arr.reduce((acc,ele)=>acc+ele,0)
console.log(sum)