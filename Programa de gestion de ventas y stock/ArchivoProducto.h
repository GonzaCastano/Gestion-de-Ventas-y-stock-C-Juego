#ifndef ARCHIVOPRODUCTO_H_INCLUDED
#define ARCHIVOPRODUCTO_H_INCLUDED
class ArchivoProducto{
private:
    char nombre[30];
public:
    ArchivoProducto(const char *n="Producto.dat"){strcpy(nombre,n);}
    void grabarRegistro(Producto obj);
    Producto leerRegistro(int pos);
    int buscarRegistro(int idropa);
    void modificarRegistro(Producto obj,int pos);
    int contarRegistros();
    void listarArchivos();

};

void ArchivoProducto::grabarRegistro(Producto obj){
    FILE *pEmp;
    pEmp=fopen(nombre, "ab");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO"<<endl;
        return;
    }
    fwrite(&obj, sizeof obj, 1, pEmp);
    fclose(pEmp);
}



void ArchivoProducto::modificarRegistro(Producto obj, int pos){
    FILE *pEmp;
    pEmp=fopen(nombre , "rb+");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO"<<endl;
        return;
    }
    fseek(pEmp, pos * sizeof obj , 0);
    fwrite(&obj, sizeof obj, 1, pEmp);
    fclose(pEmp);
}

Producto ArchivoProducto::leerRegistro(int pos){
    Producto obj;
    obj.setIdRopa(-1);
    FILE *p;
    p=fopen(nombre, "rb");
    if(p==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        obj.setIdRopa(-2);
        return obj;
    }
    fseek(p, pos * sizeof obj, 0);
    fread(&obj, sizeof obj, 1, p);
    fclose(p);
    return obj;
}

int ArchivoProducto::contarRegistros(){
    FILE *pEmp;
    pEmp=fopen(nombre,"rb");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        return -1;
    }
    fseek(pEmp, 0, 2);
    int cantBytes = ftell(pEmp);
    fclose(pEmp);
    return cantBytes/sizeof(Producto);
}


void ArchivoProducto::listarArchivos(){
    Producto obj;
    ArchivoProducto arc;
    int cant=contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        obj.Mostrar();

    }
}


int ArchivoProducto::buscarRegistro(int idropa){
    Producto obj;
    ArchivoProducto arc;
    int cant= contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        if(obj.getIdRopa()==idropa){
            return i;
        }
    }
    return -1;
}





#endif // ARCHIVOPRODUCTO_H_INCLUDED
