package javaInOneVideo;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.ArrayList;
import java.util.List;

public class arrayClass {
	public static void main(String[] args) {
//		int numbers[] = {1, 2, 3, 8, 4, 5};
//		int index = Arrays.binarySearch(numbers, 4);
//		System.out.println(index);
//		Arrays.sort(numbers);
//		Arrays.fill(numbers, -1);
//		for(int num: numbers)
//			System.out.print(num + " ");
		
		// COLLECTIONS CLASS
		List<Integer> list = new ArrayList<>();
		list.add(24); list.add(12); list.add(79);list.add(79);
//		System.out.println(list);
//		System.out.println(Collections.min(list));
//		System.out.println(Collections.max(list));
//		System.out.println(Collections.frequency(list, 79));
//		Collections.sort(list, Comparator.reverseOrder());
//		System.out.println(list);
		List<Student> list2 = new ArrayList<>();
		Student s1 = new Student("Anuj", 2);
		Student s2 = new Student("Ramhes", 1);
		System.out.println(s1.compareTo(s2)); // True means order is not correct
		list2.add(new Student("Anuj", 2));
		list2.add(new Student("Ramhes", 1));
		list2.add(new Student("rohit", 3));
		Collections.sort(list2);
//		Collections.sort(list2, new Comparator<Student>() {
//			@Override
//			public int compare(Student o1, Student o2) {
//				return o1.name.compareTo(o2.name);
//			}
//		});
		Collections.sort(list2, (o1, o2) -> o1.name.compareTo(o2.name));
		System.out.println(list2);
	}
}
