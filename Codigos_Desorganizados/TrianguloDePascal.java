import java.util.Scanner;

public class TrianguloDePascal {
    public static void main(String[] args) {
        Scanner en = new Scanner(System.in);
        System.out.println("Ingresa un número: ");

        int filas = en.nextInt();
        int numero;
        en.close();
        for (int i = 0; i < filas; i++) {

            for (int j = 0; j < filas-i; j++) {
                System.out.print(" ");
            }
            
            numero = 1;
            for(int k = 0;k<=i; k++){            
                System.out.print(numero + " ");
                
                numero = numero * (i-k) / (k+1) ;
            }
            System.out.println();
        }
    }
}