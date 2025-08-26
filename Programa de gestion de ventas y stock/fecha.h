#ifndef FECHA_H_INCLUDED
#define FECHA_H_INCLUDED

class Fecha{
private:
    int dia;
    int mes;
    int anio;
public:
    Fecha() {
        time_t ahora = time(0);
        struct tm* fecha_actual = localtime(&ahora);
        dia = fecha_actual->tm_mday;
        mes = fecha_actual->tm_mon + 1;
        anio = fecha_actual->tm_year + 1900;
    }
    Fecha(int d, int m, int a) : dia(d), mes(m), anio(a) {}

    int getDia() { return dia; }
    int getMes() { return mes; }
    int getAnio() { return anio; }

    void setDia(int d) { dia = d; }
    void setMes(int m) { mes = m; }
    void setAnio(int a) { anio = a; }

    void Cargar();
    void Mostrar();
};

void Fecha::Cargar() {
    Fecha obj;
    cout << "INGRESE EL DIA: ";
    cin >> dia;
    while (dia < 1 || dia > 31) {
        cout << "INGRESE UN DIA VALIDO: ";
        cin >> dia;
    }

    cout << "INGRESE EL MES: ";
    cin >> mes;
    while (mes < 1 || mes > 12) {
        cout << "INGRESE UN MES VALIDO: ";
        cin >> mes;
    }

    cout << "INGRESE EL ANIO: ";
    cin >> anio;
    while (anio < 1900 || anio > obj.getAnio()) {
        cout << "INGRESE UN ANIO VALIDO: ";
        cin >> anio;
    }
}

void Fecha::Mostrar() {
    cout << "Fecha: " << dia << "/" << mes << "/" << anio << endl;
}

void catalogo(){
rlutil::locate(30,10);
cout<<"CATALOGO"<<endl;
rlutil::locate(30,11);
cout<<"REMERA     : 14000"<<endl;
rlutil::locate(30,12);
cout<<"BUZO       : 30000"<<endl;
rlutil::locate(30,13);
cout<<"PANTALON   : 20000"<<endl;

}


#endif // FECHA_H_INCLUDED
