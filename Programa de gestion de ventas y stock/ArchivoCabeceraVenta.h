#ifndef ARCHIVOCABECERAVENTA_H_INCLUDED
#define ARCHIVOCABECERAVENTA_H_INCLUDED
class ArchivoCabeceraVenta{
private:
    char nombre[30];
public:
    ArchivoCabeceraVenta(const char *n="VentasC.dat"){strcpy(nombre,n);}
    void grabarRegistro(CabeceraVenta obj);
    CabeceraVenta leerRegistro(int pos);
    int buscarRegistro(int ordenCompra);
    void modificarRegistro(CabeceraVenta obj,int pos);
    int contarRegistros();
    void listarArchivos();

};

void ArchivoCabeceraVenta::grabarRegistro(CabeceraVenta obj){
  FILE *pEmp;
    pEmp=fopen(nombre, "ab");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO"<<endl;
        return;
    }
    fwrite(&obj, sizeof obj, 1, pEmp);
    fclose(pEmp);
}

void ArchivoCabeceraVenta::modificarRegistro(CabeceraVenta obj, int pos){
FILE *pEmp;
    pEmp=fopen(nombre, "rb+");
    if(NULL==pEmp){
        cout<<"ERROR DE ARCHIVO"<<endl;
        return;
    }
    fseek(pEmp, pos * sizeof obj , 0);
    fwrite(&obj, sizeof obj, 1, pEmp);
    fclose(pEmp);
}

CabeceraVenta ArchivoCabeceraVenta::leerRegistro(int pos){
    CabeceraVenta obj;
    obj.setOrdenCompras(-1);
    FILE *p;
    p=fopen(nombre, "rb");
    if(p==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        obj.setOrdenCompras(-2);
        return obj;
    }
    fseek(p, pos * sizeof obj, 0);
    fread(&obj, sizeof obj, 1, p);
    fclose(p);
    return obj;
}

int ArchivoCabeceraVenta::contarRegistros(){
FILE *pEmp;
    pEmp=fopen(nombre,"rb");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        return -1;
    }
    fseek(pEmp, 0, 2);
    int cantBytes = ftell(pEmp);
    fclose(pEmp);
    return cantBytes/sizeof(CabeceraVenta);
}

void ArchivoCabeceraVenta::listarArchivos(){
    CabeceraVenta obj;
    ArchivoCabeceraVenta arc;
    int cant=contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        obj.Mostrar();

    }
}

int ArchivoCabeceraVenta::buscarRegistro(int ordenCompra){
     CabeceraVenta obj;
    ArchivoCabeceraVenta arc;
    int cant= contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        if(obj.getOrdenCompras()==ordenCompra){
            return i;
        }
    }
    return -1;
}

#endif // ARCHIVOCABECERAVENTA_H_INCLUDED
