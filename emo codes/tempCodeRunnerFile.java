import java.util.*;
public class Hass{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        Integer a[]={1,2,3,4,5};
        Integer b[]={4,5,6,7,8};
        HashSet<Integer> s1=new HashSet<>(Arrays.asList(a));
        HashSet<Integer> s2=new HashSet<>(Arrays.asList(b));
        s1.addAll(s2);
        System.out.println("s1= "+ s1);
         System.out.println("s2= "+ s2);
        sc.close();
    }
}