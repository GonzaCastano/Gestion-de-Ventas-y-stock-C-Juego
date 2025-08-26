#ifndef FUNCIONEEMPLEADOS_H_INCLUDED
#define FUNCIONEEMPLEADOS_H_INCLUDED
void CargarEmpleado(){
Empleado obj;
ArchivoEmpleado arc;
obj.Cargar();
arc.grabarRegistro(obj);
}

void ListarEmpleados(){
Empleado obj;
ArchivoEmpleado arc;
int cant=arc.contarRegistros();
for(int i=0;i<cant;i++){

    obj = arc.leerRegistro(i);
    obj.Mostrar();
    cout<<endl;

}

}

void BajaEmpleado(){
int id;
ArchivoEmpleado arc;
     rlutil::locate(30,10);
     cout<<"---------------------------------------------"<<endl;
     rlutil::locate(30,11);
    cout<<"INGRESE EL ID DEl EMPLEADO PARA DAR DE BAJA: ";
    rlutil::locate(30,12);
    cout<<"---------------------------------------------"<<endl;
    rlutil::locate(30,13);
    cout<<"INGRESE NUMERO :";
    rlutil::locate(50,13);
    cin>>id;
    int pos=arc.buscarRegistro(id);
    if(pos<0){
            system("cls");
       rlutil::locate(30,10);
       cout<<"---------------------------------------------"<<endl;
        rlutil::locate(30,11);
       cout<<"EL NUMERO INGRESADO NO EXISTE EN EL ARCHIVO"<<endl;
        rlutil::locate(30,12);
       cout<<"---------------------------------------------"<<endl;
        rlutil::locate(30,30);
        return;
    }
    Empleado obj;
    obj=arc.leerRegistro(pos);
    obj.setEstado(false);
    arc.modificarRegistro(obj,pos);
}

bool idEmpleadoExiste(int id){
Empleado obj;
ArchivoEmpleado arc;
int cant= arc.contarRegistros();
for(int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    if(obj.getidEmpleado()==id){
    cout<<"ID DE EMPLEADO USADO, INGRESE OTRO ";
        return false;
    }
}
return true;
}

void EmpleadoVentas(){
CabeceraVenta obj;
ArchivoCabeceraVenta arc;
int id,t=0;
rlutil::locate(30,10);
cout<<"--------------------------------------------"<<endl;
rlutil::locate(30,11);
cout<<"INGRESE ID DEL EMPLEADO PARA VER SUS VENTAS ";
rlutil::locate(30,12);
cout<<"--------------------------------------------"<<endl;
rlutil::locate(30,13);
cout<<"INGRESE NUMERO :";
rlutil::locate(50,13);
cin>>id;
system("cls");
int cant=arc.contarRegistros();
for(int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    if(obj.getIdEmpleado()==id){
        obj.Mostrar();
        cout<<endl;
        t=1;
    }
}

if(t==0){
cout<<"NO TIENE VENTAS "<<endl;
}
}

bool buscarDni(const char *dni){
Empleado obj;
ArchivoEmpleado arc;
int cant=arc.contarRegistros();
for (int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    if(obj==dni){
    cout<<"YA HAY UN EMPLEADO REGISTRADO CON EL MISMO DNI ,";
        return false;
    }
}
return true;
}

void MenuEmpleados(){
 int opc;
while(true){
system("cls");
rlutil::locate(30,10);
cout<<"------MENU DE EMPLEADOS--------"<<endl;
rlutil::locate(30,11);
cout<<"1_CARGAR NUEVO EMPLEADO "<<endl;
rlutil::locate(30,12);
cout<<"2_DAR DE BAJA UN EMPLEADO "<<endl;
rlutil::locate(30,13);
cout<<"3_MOSTRAR EMPLEADOS"<<endl;
rlutil::locate(30,14);
cout<<"4_MOSTRAR VENTAS DE UN EMPLEADO"<<endl;
rlutil::locate(30,15);
cout<<"0_VOLVER"<<endl;
rlutil::locate(30,16);
cout<<"------------------------------"<<endl;
rlutil::locate(30,17);
cout<<"INGRESE UNA OPCION : ";
rlutil::locate(50,17);
cin>>opc;
system("cls");
switch(opc){
       case 1:
           CargarEmpleado();
           break;
       case 2:
           BajaEmpleado();

           break;
       case 3:
           ListarEmpleados();

        break;
       case 4:
        EmpleadoVentas();
        break;
       case 0:
          return;
         default:
                cout<<"LA OPCION INGRESADA NO ES CORRECTA"<<endl;
                break;
}
system("pause");
}
}







#endif // FUNCIONEEMPLEADOS_H_INCLUDED
