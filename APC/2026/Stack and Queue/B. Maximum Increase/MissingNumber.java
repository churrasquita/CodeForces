import java.util.Scanner;

public class MissingNumber{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        int n = sc.nextInt();
        boolean[] presente = new boolean[n+1]; 
        
        for(int i=0; i<n-1; i++) {
            int num = sc.nextInt(); //recibo los números
            presente[num] = true;
        }
        
        for(int i = 1; i<= n;i++){ //va desde 1 hasta n
            if (!presente[i]) {//false
                System.out.println(i);
                break;
            }
        }
        sc.close();
    }
}