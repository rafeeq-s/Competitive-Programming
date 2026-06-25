import java.util.*

fun solve() {
    val n = readLine()!!.toInt()
    val prices = readLine()!!.split(" ").map { it.toInt() }
    
    val cannotBeOrdered = mutableListOf<Int>()
    var minPrice = prices[0]
    
    for (i in 1 until n) {
        if (prices[i] > minPrice) {
            cannotBeOrdered.add(i + 1) // Tambahkan indeks sofa (1-based)
        } else {
            minPrice = prices[i]
        }
    }
    
    println(cannotBeOrdered.size)
    if (cannotBeOrdered.isNotEmpty()) {
        println(cannotBeOrdered.joinToString(" "))
    }
}

fun main() {
    val t = readLine()!!.toInt()
    repeat(t) {
        solve()
    }
}