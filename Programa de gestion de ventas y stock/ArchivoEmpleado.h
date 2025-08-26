#ifndef ARCHIVOEMPLEADO_H_INCLUDED
#define ARCHIVOEMPLEADO_H_INCLUDED
class ArchivoEmpleado{
private:
    char nombre[30];
public:
    ArchivoEmpleado(const char *n="Empleado.dat"){strcpy(nombre,n);}
     void grabarRegistro(Empleado obj);
    Empleado leerRegistro(int pos);
   int buscarRegistro(int idEmpleado);
    void modificarRegistro(Empleado obj,int pos);
    int contarRegistros();
    void listarArchivos();
};

void ArchivoEmpleado::grabarRegistro(Empleado obj){
  FILE *pEmp;
    pEmp=fopen(nombre, "ab");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO"<<endl;
        return;
    }
    fwrite(&obj, sizeof obj, 1, pEmp);
    fclose(pEmp);
}

void ArchivoEmpleado::modificarRegistro(Empleado obj, int pos){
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

Empleado ArchivoEmpleado::leerRegistro(int pos){
    Empleado obj;
    obj.setidEmpleado(-1);
    FILE *p;
    p=fopen(nombre, "rb");
    if(p==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        obj.setidEmpleado(-2);
        return obj;
    }
    fseek(p, pos * sizeof obj, 0);
    fread(&obj, sizeof obj, 1, p);
    fclose(p);
    return obj;
}

int ArchivoEmpleado::contarRegistros(){
FILE *pEmp;
    pEmp=fopen(nombre,"rb");
    if(pEmp==NULL){
        cout<<"ERROR DE ARCHIVO "<<endl;
        return -1;
    }
    fseek(pEmp, 0, 2);
    int cantBytes = ftell(pEmp);
    fclose(pEmp);
    return cantBytes/sizeof(Empleado);
}

void ArchivoEmpleado::listarArchivos(){
    Empleado obj;
    ArchivoEmpleado arc;
    int cant=contarRegistros();
    for(int i=0; i<cant; i++){
            if(obj.getEstado()==true){
        obj = leerRegistro(i);
        obj.Mostrar();
            }
    }
}

int ArchivoEmpleado::buscarRegistro(int idEmpleado){
    Empleado obj;
    ArchivoEmpleado arc;
    int cant= contarRegistros();
    for(int i=0; i<cant; i++){
        obj = leerRegistro(i);
        if(obj.getidEmpleado()==idEmpleado){
            return i;
        }
    }
    return -1;
}








#endif // ARCHIVOEMPLEADO_H_INCLUDED
