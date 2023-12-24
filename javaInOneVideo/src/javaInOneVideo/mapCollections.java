package javaInOneVideo;
import java.util.HashMap;
import java.util.TreeMap;
import java.util.Map;
public class mapCollections {
	public static void main(String[] args) {
//		Map<String, Integer> numbers = new HashMap<>();
		Map<String, Integer> numbers = new TreeMap<>();
		numbers.put("One", 1);
		numbers.put("Three", 3);
		numbers.put("Abc", 5);
		if(!numbers.containsKey("Two")) {
			numbers.put("Two", 2);
		}
		numbers.remove("Two");
		
		System.out.println(numbers);
		
		for(Map.Entry<String, Integer> e: numbers.entrySet()) {
			System.out.println(e);
//			System.out.println(e.getKey());
//			System.out.println(e.getValue());
		}
	}
}
