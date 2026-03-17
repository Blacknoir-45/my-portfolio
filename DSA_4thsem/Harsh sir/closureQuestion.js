function sum(a){
   //base condition
   //if a is a falsy value then return 0
   if(!a)
    return 0;

   return function(b){

    if(!b)
        return a;

    return sum(a+b)
   }
}
console.log(sum())
console.log(sum(1)())
console.log(sum(1)(2)())
console.log(sum(1)(2)(3)())