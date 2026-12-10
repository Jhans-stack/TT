#pragma once
#include <vector>
using namespace std;

template <class T>
class OrdenamientoMergeModificado {
private:
    long comparaciones;
    static const int UMBRAL = 12;

    void insercionDirecta(vector<T*>& a, int ini, int fin) {
        for (int i = ini + 1; i <= fin; i++) {
            T* actual = a[i];
            int j = i - 1;
            while (j >= ini && actual->esMenorQue(a[j])) {
                comparaciones++;
                a[j + 1] = a[j];
                j--;
            }
            if (j >= ini)
                comparaciones++;
            a[j + 1] = actual;
        }
    }

    void mezclarMitades(vector<T*>& a, int ini, int medio, int fin) {
        vector<T*> aux;
        int i = ini;
        int j = medio + 1;

        while (i <= medio && j <= fin) {
            comparaciones++;
            if (a[j]->esMenorQue(a[i])) {
                aux.push_back(a[j]);
                j++;
            } else {
                aux.push_back(a[i]);
                i++;
            }
        }
        while (i <= medio) {
            aux.push_back(a[i]);
            i++;
        }
        while (j <= fin) {
            aux.push_back(a[j]);
            j++;
        }
        for (int k = 0; k < (int)aux.size(); k++)
            a[ini + k] = aux[k];
    }

    void dividirYOrdenar(vector<T*>& a, int ini, int fin) {
        if (fin - ini + 1 <= UMBRAL) {
            insercionDirecta(a, ini, fin);
            return;
        }
        int medio = (ini + fin) / 2;
        dividirYOrdenar(a, ini, medio);
        dividirYOrdenar(a, medio + 1, fin);
        mezclarMitades(a, ini, medio, fin);
    }

public:
    OrdenamientoMergeModificado() {
        comparaciones = 0;
    }

    void ordenar(vector<T*>& a) {
        comparaciones = 0;
        if (a.size() > 1)
            dividirYOrdenar(a, 0, (int)a.size() - 1);
    }

    long getComparaciones() const {
        return comparaciones;
    }
};
