#ifndef ARCHIVODETALLEVENTA_H_INCLUDED
#define ARCHIVODETALLEVENTA_H_INCLUDED
class ArchivoDetalleVenta{
private:
    char nombre[30];
public:
    ArchivoDetalleVenta(const char *n="detallesVenta.dat"){strcpy(nombre,n);}
     void grabarRegistro(DetalleVenta obj);
    DetalleVenta leerRegistro(int pos);
   int buscarRegistro(int ordenCompra);
    void modificarRegistro(DetalleVenta obj,int pos);
    int contarRegistros();
    void listarArchivos();
};

void ArchivoDetalleVenta::grabarRegistro(DetalleVenta obj){
  FILE *pEmp;
    pEmp=fopen(nombre, "ab");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO"<<endl;
        return;
    }
    fwrite(&obj, sizeof obj, 1, pEmp);
    fclose(pEmp);
}

void ArchivoDetalleVenta::modificarRegistro(DetalleVenta obj, int pos){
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

DetalleVenta ArchivoDetalleVenta::leerRegistro(int pos){
    DetalleVenta obj;
    obj.setCantidad(-1);
    FILE *p;
    p=fopen(nombre, "rb");
    if(p==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        obj.setCantidad(-2);
        return obj;
    }
    fseek(p, pos * sizeof obj, 0);
    fread(&obj, sizeof obj, 1, p);
    fclose(p);
    return obj;
}

int ArchivoDetalleVenta::contarRegistros(){
FILE *pEmp;
    pEmp=fopen(nombre,"rb");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        return -1;
    }
    fseek(pEmp, 0, 2);
    int cantBytes = ftell(pEmp);
    fclose(pEmp);
    return cantBytes/sizeof(DetalleVenta);
}

void ArchivoDetalleVenta::listarArchivos(){
    DetalleVenta obj;
    ArchivoDetalleVenta arc;
    int cant=contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        obj.Mostrar();

    }
}

int ArchivoDetalleVenta::buscarRegistro(int ordenCompra){
    DetalleVenta obj;
    ArchivoEmpleado arc;
    int cant= contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        if(obj.getOrdenCompra()==ordenCompra){
            return i;
        }
    }
    return -1;
}

#endif // ARCHIVODETALLEVENTA_H_INCLUDED
