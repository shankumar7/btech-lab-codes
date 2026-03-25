import java.util.*;
public class TreeHas{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        TreeSet<Integer> s=new TreeSet<>(Collections.reverseOrder());
        int n=sc.nextInt();
        for(int i=0;i<n;i++){
            s.add(sc.nextInt());
        }
        System.out.println(s);
        sc.close();
    }
}