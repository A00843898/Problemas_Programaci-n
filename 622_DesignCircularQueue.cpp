 /**
 Georgina Garcia Martínez
 A00843898
 */

class MyCircularQueue {
private:
    vector<int> datos;
    int inicio;
    int cantidad;
    int capacidad;

public:
    MyCircularQueue(int k) {
        datos.resize(k);
        inicio = 0;
        cantidad = 0;
        capacidad = k;
    }

    bool enQueue(int value) {
        if (isFull()) {
            return false;
        }

        int posicion = (inicio + cantidad) % capacidad;
        datos[posicion] = value;
        cantidad++;

        return true;
    }

    bool deQueue() {
        if (isEmpty()) {
            return false;
        }

        inicio = (inicio + 1) % capacidad;
        cantidad--;

        return true;
    }

    int Front() {
        if (isEmpty()) {
            return -1;
        }

        return datos[inicio];
    }

    int Rear() {
        if (isEmpty()) {
            return -1;
        }

        int posicion = (inicio + cantidad - 1) % capacidad;
        return datos[posicion];
    }

    bool isEmpty() {
        return cantidad == 0;
    }

    bool isFull() {
        return cantidad == capacidad;
    }
};
