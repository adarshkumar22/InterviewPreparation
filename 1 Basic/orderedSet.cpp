// It performs all the operations as performed by the set data structure in STL in log(n) complexity 
// and performs two additional operations also in log(n) complexity.

// order_of_key (k) : number of items strictly smaller than k.
// find_by_order(k) : K-th element in a set (counting from zero).

// Here, I am using an ordered set which stores elements in reversed order, thus the function 
// order_of_key(k) gives the number of elements strictly greater than k.

// Comparison Predicates in Ordered Set
// greater: This comparison predicate is used to order elements in descending order. 
// In this case, when you insert elements into the ordered_set, they will be stored in 
// descending order of their values.

// greater_equal: This comparison predicate is used to order elements in non-strictly 
// descending order. It means that elements with equal values will not be considered 
// equivalent and will be stored in the order they were inserted.

// less: This comparison predicate is used to order elements in ascending order. 
// In this case, when you insert elements into the ordered_set, they will be stored 
// in ascending order of their values.

// less_equal: This comparison predicate is used to order elements in non-strictly 
// ascending order. It means that elements with equal values will not be considered 
// equivalent and will be stored in the order they were inserted.

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<int, null_type, greater_equal<int>, rb_tree_tag,
             tree_order_statistics_node_update>
    oset;
