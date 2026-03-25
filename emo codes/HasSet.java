import java.util.*;
public class HasSet{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        HashSet<Integer> s=new HashSet<>();
        int n=sc.nextInt();
        for(int i=0;i<n;i++){
            s.add(sc.nextInt());
        }
        s.add(null);
        System.out.println(s);
          sc.close();
    }
}