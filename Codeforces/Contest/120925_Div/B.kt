fun main(){
    val t=readLine()!!.toInt()
    repeat(t){
        solve()
    }
}

fun solve(){
    val(n,m)=readLine()!!.split(" ").map{it.toInt()}
    val setA=readLine()!!.split(" ").map{it.toInt()}.toSet()
    val listB=readLine()!!.split(" ").map{it.toInt()}
    val setB=mutableSetOf<Int>()
    var same=0
    for(x in listB){
        if(setA.contains(x)){
            same++
        }else{
            setB.add(x)
        }
    }
    if(same==0){
        println(n+m)
    }else{
        val uniqueA=setA.size-same
        val uniqueB=setB.size
        if(uniqueA>uniqueB){
            println(uniqueB*2+2)
        }else{
            println(uniqueA*2+1)
        }
    }
}
