package javaInOneVideo;
import java.util.Set;
import java.util.HashSet;
import java.util.LinkedHashSet;
import java.util.TreeSet;

public class setCollections {
	public static void main(String[] args) {
//		Set<Integer> set = new HashSet<>();
		
		// maintains the order in which you insert
//		Set<Integer> set = new LinkedHashSet<>();
		
//		Set<Integer> set = new TreeSet<>();
		// sorted, time = O(logn)
		
//		set.add(32);
//		set.add(2);
//		set.add(3);
//		set.add(12);
//		set.add(12);
//		System.out.println(set);
//		set.remove(32);
//		System.out.println(set.contains(12));
//		System.out.println(set.isEmpty());
//		System.out.println(set.size());
//		set.clear();
//		System.out.println(set);
		
		Set<Student> studentSet = new HashSet<>();
		studentSet.add(new Student("Adarsh", 1));
		studentSet.add(new Student("Abhi", 2));
		studentSet.add(new Student("Attri", 3));
		studentSet.add(new Student("Abhi", 4));
		studentSet.add(new Student("Saumy", 2));
		System.out.println(studentSet);
	}
	
}
