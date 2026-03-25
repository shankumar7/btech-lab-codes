import java.util.*;
public class LinkedListr {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        LinkedList<Integer> dll = new LinkedList<>();
        while (true) {
            System.out.println("0 - Exit");
            System.out.println("1 - Print list");
            System.out.println("2 - Head & Tail");
            System.out.println("3 - Insert at end");
            System.out.println("4 - Insert at beginning");
            System.out.println("5 - Delete from end");
            System.out.println("6 - Delete from begin");
            System.out.print("Enter choice: ");
            int n = sc.nextInt();
            switch (n) {
                case 0:
                    sc.close();
                    return;
                case 1:
                     if (dll.isEmpty()) {
                        System.out.println("List is empty");
                    } else {
                    System.out.println("List: " + dll);
                    }
                    break;
                case 2:
                    if (dll.isEmpty()) {
                        System.out.println("List is empty");
                    } else {
                        System.out.println("Head: " + dll.getFirst());
                        System.out.println("Tail: " + dll.getLast());
                    }
                    break;
                case 3:
                    System.out.print("Enter value to insert at end: ");
                    int valEnd = sc.nextInt();
                    dll.offerLast(valEnd);
                    break;
                case 4:
                    System.out.print("Enter value to insert at beginning: ");
                    int valBegin = sc.nextInt();
                    dll.offerFirst(valBegin);
                    break;
                case 5:
                    if (!dll.isEmpty()) {
                        dll.pollLast();
                        System.out.println("Deleted from end.");
                    } else {
                        System.out.println("List is empty");
                    }
                    break;
                case 6:
                    if (!dll.isEmpty()) {
                        dll.pollFirst();
                        System.out.println("Deleted from begin.");
                    } else {
                        System.out.println("List is empty");
                    }
                    break;
                default:
                    System.out.println("Invalid choice");
            }
        }
    }
}