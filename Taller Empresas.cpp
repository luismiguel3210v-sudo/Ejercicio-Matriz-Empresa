#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;

int main() {

    string empresas[5] = { "Microsoft", "Apple", "Google", "Warner", "Disney"
    };

    ifstream datos2023("input/ingresos-2023.csv");
    ifstream datos2024("input/ingresos-2024.csv");
    ifstream datos2025("input/ingresos-2025.csv");
    ofstream totales("output/totales.txt");
    
    if (!datos2023 || !datos2024 || !datos2025) {
        cout << "Error al abrir los archivos CSV" << endl;
        return 1;
    }

    int matriz2023[5][12];
    int matriz2024[5][12];
    int matriz2025[5][12];

    int total2023[5] = {0};
    int total2024[5] = {0};
    int total2025[5] = {0};
    int totalGeneral[5] = {0};

    string linea;
    string valor;
    
    for (int i = 0; i < 5; i++) {
        getline(datos2023, linea);
        stringstream ss(linea);
        for (int j = 0; j < 12; j++) {
            getline(ss, valor, ',');
            matriz2023[i][j] = stoi(valor);
            total2023[i] += matriz2023[i][j];
        }
    }
    
    for (int i = 0; i < 5; i++) {
        getline(datos2024, linea);
        stringstream ss(linea);
        for (int j = 0; j < 12; j++) {
            getline(ss, valor, ',');
            matriz2024[i][j] = stoi(valor);
            total2024[i] += matriz2024[i][j];
        }
    }

    for (int i = 0; i < 5; i++) {
        getline(datos2025, linea);
        stringstream ss(linea);
        for (int j = 0; j < 12; j++) {
            getline(ss, valor, ',');
            matriz2025[i][j] = stoi(valor);
            total2025[i] += matriz2025[i][j];
        }
    }
    for (int i = 0; i < 5; i++) {

        totalGeneral[i] =
            total2023[i] +
            total2024[i] +
            total2025[i];
    }
    cout << "Resultados de las empresas \n" << endl;

    for (int i = 0; i < 5; i++) {
        cout << empresas[i] << endl;
        cout << "Ganancia total 2023: " << total2023[i] << endl;
        cout << "Ganancia total 2024: " << total2024[i] << endl;
        cout << "Ganancia total 2025: " << total2025[i] << endl;
        cout << "Ganancia total de los 3 años: " << totalGeneral[i] << endl;
        cout << "                          " << endl;
    }
    totales << "Resultados de las empresas \n\n";

    for (int i = 0; i < 5; i++) {

        totales << empresas[i] << endl;
        totales << "Ganancia total 2023: " << total2023[i] << endl;
        totales << "Ganancia total 2024: " << total2024[i] << endl;
        totales << "Ganancia total 2025: " << total2025[i] << endl;
        totales << "Ganancia total de los 3 años: " << totalGeneral[i] << endl;
        totales << "                        " << endl;
    }
    datos2023.close();
    datos2024.close();
    datos2025.close();
    totales.close();

    return 0;
}
