import java.util.*;
public class LinkedHas{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        LinkedHashSet<Integer> s=new LinkedHashSet<>();
        int n=sc.nextInt();
        for(int i=0;i<n;i++){
            s.add(sc.nextInt());
        }
        System.out.println(s);
          sc.close();
    }
}