#include <bits/stdc++.h>
using namespace std;

// Construcción del Segment Tree
void BuildSegmentTree(int l, int r, int pos, vector<int> &arr, vector<int> &segmentTree) {
    if (l == r) { // Caso base: hoja del árbol
        segmentTree[pos] = arr[l];
        return;
    }

    int mid = l + (r - l) / 2;
    BuildSegmentTree(l, mid, 2 * pos + 1, arr, segmentTree); // Hijo izquierdo

    BuildSegmentTree(mid + 1, r, 2 * pos + 2, arr, segmentTree); // Hijo derecho

    // Operación entre los hijos (máximo en este caso)
    segmentTree[pos] = max(segmentTree[2 * pos + 1], segmentTree[2 * pos + 2]);
}

int query(int q1, int q2, int l, int r, int pos, vector<int> &segmentTree) {
    // Caso base 1: El rango [l, r] está completamente dentro de [q1, q2]
    if (l >= q1 && r <= q2) {
        return segmentTree[pos];
    }

    // Caso base 2: El rango [l, r] no tiene intersección con [q1, q2]
    if (r < q1 || l > q2) {
        return INT_MIN; // Valor base para el máximo
    }

    // Caso recursivo: Intersección parcial
    int mid = l + (r - l) / 2;
    int leftQuery = query(q1, q2, l, mid, 2 * pos + 1, segmentTree);
    int rightQuery = query(q1, q2, mid + 1, r, 2 * pos + 2, segmentTree);

    // Combinar los resultados de ambas mitades
    return max(leftQuery, rightQuery);
}   

//index es el indice del arreglo ORIGINAL del cual se quiere cambiar o actualizar su valor

void actualizar(int index, int nuevo, int l, int r, int pos, vector<int> &segmentTree) {
    // Caso base: Nodo hoja
    if (l == r) {
        segmentTree[pos] = nuevo; // Actualizar la hoja
        return;
    }

    int mid = l + (r - l) / 2;

    // Decidir si actualizar en el hijo izquierdo o derecho
    if (index <= mid) {
        // Si el índice está en el rango izquierdo
        actualizar(index, nuevo, l, mid, 2 * pos + 1, segmentTree);
    } else {
        // Si el índice está en el rango derecho
        actualizar(index, nuevo, mid + 1, r, 2 * pos + 2, segmentTree);
    }

    // Recalcular el valor del nodo actual
    segmentTree[pos] = max(segmentTree[2 * pos + 1], segmentTree[2 * pos + 2]);
}


int main() {
    cout << "Introduce el tamanio del arreglo: " << "\n";
    int tam;
    cin >> tam;
    vector<int> arr(tam);

    // Calcular el tamaño del Segment Tree
    int tamSegment = 2 * pow(2, ceil(log2(tam))) - 1;
    vector<int> segmentTree(tamSegment, 0);

    cout << "Introduce los elementos del arreglo: " << "\n";
    for (int i = 0; i < tam; i++) {
        cin >> arr[i];
    }

    // Construir el Segment Tree
    BuildSegmentTree(0, tam - 1, 0, arr, segmentTree);

    // Imprimir el Segment Tree
    cout << "Segment Tree: ";
    for (int x : segmentTree) {
        cout << x << " ";
    }
    cout << "\nQuery: ";

    int result=query(1, 5, 0, tam-1, 0, segmentTree); cout<<result<<"\n";

    return 0;
}
