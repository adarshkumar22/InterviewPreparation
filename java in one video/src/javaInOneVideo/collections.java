package javaInOneVideo;
import java.util.Scanner;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

public class collections {
	public static void main(String[] args) {
 		ArrayList<String> names = new ArrayList<>();
 		names.add("Adarsh");
 		ArrayList<String> newNames = new ArrayList<>();
 		newNames.add("Abhi");
 		newNames.add("Kabhi");
 		newNames.add("Kim");
 		names.addAll(newNames);
 		for(int i = 0; i < names.size(); i++)
 			System.out.print(names.get(i) + " ");
 		System.out.println();
 		names.remove(0);
 		names.remove("Kim");
 		names.set(0, "We do it");
 		for(int i = 0; i < names.size(); i++)
 			System.out.print(names.get(i) + " ");
 		System.out.println(names.contains("Kahi"));
 		
 		
 		ArrayList<Integer> arr = new ArrayList<>();
 		arr.add(1); arr.add(2); arr.add(3); arr.add(4);
// 		for(Integer num: arr) {
// 			System.out.println(num);
// 		}
 		Iterator<Integer> it = arr.iterator();
 		while(it.hasNext()) {
 			System.out.println(it.next());
 		}
		
 		
 		
		// LINKED LIST
		System.out.println("----------");
		List<String> names1 = new ArrayList<String>();
 		names1.add("Adarsh");
 		List<String> newNames1 = new ArrayList<>();
 		newNames1.add("Abhi");
 		newNames1.add("Kabhi");
 		newNames1.add("Kim");
 		names1.addAll(newNames);
 		for(int i = 0; i < names1.size(); i++)
 			System.out.print(names1.get(i) + " ");
 		System.out.println();
 		names1.remove(0);
 		names1.remove("Kim");
 		names1.set(0, "We do it");
 		for(int i = 0; i < names1.size(); i++)
 			System.out.print(names1.get(i) + " ");
 		System.out.println(names1.contains("Kahi"));
 		
 		
 		List<Integer> arr1 = new ArrayList<>();
 		arr1.add(1); arr1.add(2); arr1.add(3); arr1.add(4);
// 		for(Integer num: arr1) {
// 			System.out.println(num);
// 		}
 		Iterator<Integer> it1 = arr.iterator();
 		while(it1.hasNext()) {
 			System.out.println(it1.next());
 		}
	}
}
