# Evidencia: Problemas de programación
 
Perfil de LeetCode: [G3ok_28](https://leetcode.com/u/G3ok_28/)
 
Este repositorio contiene mi trabajo para la evidencia de problemas de programación (TC1031), donde resuelvo 3 problemas externos al curso en LeetCode, uno por cada tema: algoritmos de ordenamiento, estructuras lineales y estructuras no lineales. También incluye la entrega final de mi proyecto.
 
---
 
## Problema 1 - Algoritmos de ordenamiento
 
- **Problema:** [147. Insertion Sort List](https://leetcode.com/problems/insertion-sort-list/)
- **Dificultad:** Mediana
- **Mi solución en LeetCode:** [Ver solución](https://leetcode.com/problems/insertion-sort-list/solutions/8632551/codigo-solucion-problema-1-by-g3ok_28-f0k3/)
- **Código:** [147_InsertionSortList.cpp](https://github.com/A00843898/Problemas_Programaci-n/blob/main/147_InsertionSortList.cpp)
- **Video explicativo:** [Ver video](https://drive.google.com/file/d/1nvnyvxkBdVZp0dtZBDnejC4l_3Prh4kX/view?usp=sharing)
 
**Breve explicación:**
 
**Tema y qué pide:** ordenamiento sobre una lista ligada. Dado el `head` de una lista ligada simple, hay que ordenarla con insertion sort y regresar la cabeza de la lista ya ordenada.
 
**Cómo lo resolví:** armo una lista ordenada aparte, que empieza vacía, y paso los nodos de la lista original a ella uno por uno. Para cada nodo recorro la lista ordenada desde el inicio hasta encontrar el último nodo menor o igual, y ahí lo inserto cambiando solo dos apuntadores. No creo nodos nuevos, solo reacomodo los existentes.
 
**Detalles importantes:**
- Antes de mover un nodo guardo su `next`, para no perder el resto de la lista original.
- Uso un nodo auxiliar al inicio de la lista ordenada, así insertar el nodo más chico no es un caso especial.
 
**Complejidad:** tiempo O(n²) en el peor caso, porque cada nodo puede recorrer toda la lista ordenada. Espacio extra O(1), porque solo uso apuntadores y el nodo auxiliar.


## Problema 2 - Estructuras lineales
 
- **Problema:** [622. Design Circular Queue](https://leetcode.com/problems/design-circular-queue/)
- **Dificultad:** Mediana
- **Mi solución en LeetCode:** [Ver solución](https://leetcode.com/problems/design-circular-queue/solutions/8633546/codigo-solucion-problema-2-by-g3ok_28-o4ij/)
- **Código:** [622_DesignCircularQueue.cpp](622_DesignCircularQueue.cpp)
- **Video explicativo:** [Ver video](https://drive.google.com/file/d/1R30uL2CZp72BMd2Cj83gyKTSXmgMYTJv/view?usp=sharing)
 
**Tema y qué pide:** estructura lineal, una cola circular (ring buffer). Hay que diseñar la clase `MyCircularQueue` de tamaño fijo `k`, con comportamiento FIFO y las operaciones `enQueue`, `deQueue`, `Front`, `Rear`, `isEmpty` e `isFull`. El último lugar se conecta con el primero para reutilizar los espacios que se liberan, y no se puede usar la `queue` de C++.
 
**Cómo lo resolví:** uso un vector de tamaño `k` como si fuera un círculo y guardo dos datos: `inicio` (posición del frente) y `cantidad` (cuántos elementos hay). El siguiente lugar libre es `(inicio + cantidad) % capacidad`; el `%` hace que al llegar al final del arreglo se regrese al principio. `Rear` se calcula con `(inicio + cantidad - 1) % capacidad`, y `Front` y `Rear` regresan -1 si la cola está vacía.
 
**Detalles importantes:**
- En `deQueue` no borro nada: solo muevo `inicio` un lugar y reduzco `cantidad`. El dato viejo se sobrescribe después.
- Llevo la cuenta con `cantidad` y no comparando índices de inicio y fin, porque así una cola vacía y una llena no se confunden (con índices ambas apuntan al mismo lugar).
 
**Complejidad:** todas las operaciones son O(1), porque solo calculan índices. Espacio O(k) por el arreglo.
 
