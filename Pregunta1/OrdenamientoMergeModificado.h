#pragma once
#include <vector>
using namespace std;

template <class T>
class OrdenamientoMergeModificado {
private:
    long comparaciones;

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
        if (ini >= fin)
            return;
        int medio = (ini + fin) / 2;
        dividirYOrdenar(a, ini, medio);
        dividirYOrdenar(a, medio + 1, fin);
        comparaciones++;
        if (!a[medio + 1]->esMenorQue(a[medio]))
            return;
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
