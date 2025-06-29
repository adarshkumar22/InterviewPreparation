package javaInOneVideo;
import java.util.Stack;
import java.util.Queue;
import java.util.ArrayDeque;
import java.util.Comparator;
import java.util.LinkedList;
import java.util.PriorityQueue;

public class stackCollection {
	public static void main(String[] args) {
//		Stack<String> animals = new Stack<>();
//		animals.push("Lion");
//		animals.push("Dog");
//		animals.push("Horse");
//		animals.push("Cat");
//		System.out.println(animals);
//		System.out.println(animals.peek());
//		animals.pop();
//		System.out.println(animals.peek());
		
		// learn linked list queue
//		Queue<Integer> queue = new LinkedList<>();
//		queue.offer(12); // element() throws exception
//		queue.offer(24);
//		queue.offer(36);
//		System.out.println(queue);
//		System.out.println(queue.poll()); // remove() throws exception
//		System.out.println(queue.peek());
//		System.out.println(queue);
		
		
		// PQ using
//		Queue<Integer> pq = new PriorityQueue<>(); // MIN HEAP
//		Queue<Integer> pq = new PriorityQueue<>(Comparator.reverseOrder()); // MAX HEAP
		
//		pq.offer(24);
//		pq.offer(36);
//		pq.offer(40); 
//		System.out.println(pq);
//		System.out.println(pq.poll());
//		System.out.println(pq.peek());
		
		
		// ARRAY DEQUE
		ArrayDeque<Integer> adq = new ArrayDeque<>();
		adq.offer(23);
		adq.offerFirst(12);
		adq.offerFirst(45);
		adq.offer(26);
		System.out.println(adq);
		
		System.out.println(adq.peek());
		System.out.println(adq.peekFirst());
		System.out.println(adq.peekLast());
		
		System.out.println(adq.poll());// removes first
		System.out.println(adq);
		System.out.println(adq.pollFirst());
		System.out.println(adq);
		System.out.println(adq.pollLast());
		System.out.println(adq);
	}
}