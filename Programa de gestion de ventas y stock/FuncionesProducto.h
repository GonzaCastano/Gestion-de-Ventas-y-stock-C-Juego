#ifndef FUNCIONESPRODUCTO_H_INCLUDED
#define FUNCIONESPRODUCTO_H_INCLUDED

void CargarProducto(){
Producto obj;
ArchivoProducto arc;
obj.Cargar();
arc.grabarRegistro(obj);
}

void MostrarProducto(){
Producto obj;
ArchivoProducto arc;
int cant=arc.contarRegistros();
for(int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    obj.Mostrar();
    cout<<endl;
}

}

void AgregarStock(){
Producto obj;
ArchivoProducto arc;
int idPro, cantidad, aux, i;

rlutil::locate(30,10);
cout<<"-------------------------------------------------------"<<endl;
rlutil::locate(30,11);
cout<<"INGRESE EL ID DEL PRODUCTO QUE QUIERE RE STOCKEAR : ";
rlutil::locate(30,12);
cout<<"-------------------------------------------------------"<<endl;
rlutil::locate(82,11);
cin>>idPro;

int cant=arc.contarRegistros();
for(i=0;i<cant;i++){
    obj = arc.leerRegistro(i);

    if(idPro==obj.getIdRopa()){

       system("cls");
       rlutil::locate(30,10);
       cout<<"---------------------------------------------------"<<endl;
       rlutil::locate(30,11);
       cout<<"CUANTA CANTIDAD ROPA QUIERE REPONER : ";
       rlutil::locate(30,12);
       cout<<"---------------------------------------------------"<<endl;
       rlutil::locate(69,11);
        cin>>cantidad;


        if(cantidad>0){
            aux=obj.getCantidad()+cantidad;
            obj.setcantidad(aux);
            arc.modificarRegistro(obj,i);


        rlutil::locate(30,15);
        cout<<"LA CANTIDAD FUE INGRESADO CON EXITO "<<endl;
            return;


        }else{

        system("cls");
        rlutil::locate(30,10);
       cout<<"---------------------------------------------------"<<endl;
       rlutil::locate(30,11);
        cout<<"LA CANTIDAD QUE INGRESO NO ES VALIDO ";
        rlutil::locate(30,12);
       cout<<"---------------------------------------------------"<<endl;
        return;

        }
    }
}
rlutil::locate(30,18);
cout<<"ID DE PRODUCTO NO FUE ENCONTRADO "<<endl;
return;
}

bool SerepiteID(int idRopa){
Producto obj;
ArchivoProducto arc;
int cant = arc.contarRegistros();
for (int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    if(idRopa==obj.getIdRopa()){
        cout<<"YA HAY UN PRODUCTO CON EL MISMO ID , ";
        return false;
    }

}
if(idRopa<0){
    return false;
}
return true;

}

void BajaProducto(){
int id;
ArchivoProducto arc;
     rlutil::locate(30,10);
     cout<<"---------------------------------------------"<<endl;
     rlutil::locate(30,11);
    cout<<"INGRESE EL ID DEl PRODUCTO PARA DAR DE BAJA: ";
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
    Producto obj;
    obj=arc.leerRegistro(pos);
    obj.setestadoProducto(false);
    arc.modificarRegistro(obj,pos);
}

void BuscarProductoPosicion(){
Producto obj;
int n;
rlutil::locate(30,11);
cout<<"---------------------------------------------"<<endl;
rlutil::locate(30,12);
cout<<"INGRESE ID DE PRODUCTO : ";
rlutil::locate(30,13);
cout<<"---------------------------------------------"<<endl;
rlutil::locate(55,12);
cin>>n;
ArchivoProducto arc;
int pos=arc.buscarRegistro(n);
obj=arc.leerRegistro(pos);
system("cls");
obj.Mostrar();
}


void menuStock(){
int opc;
while(true){
system("cls");
rlutil::locate(30,10);
cout<<"------MENU DE STOCK--------"<<endl;
rlutil::locate(30,11);
cout<<"1_CARGAR STOCK"<<endl;
rlutil::locate(30,12);
cout<<"2_MOSTRAR STOCK"<<endl;
rlutil::locate(30,13);
cout<<"3_AGREGAR MAS ROPA A UN ID"<<endl;
rlutil::locate(30,14);
cout<<"4_DAR DE BAJA UN PRODUCTO"<<endl;
rlutil::locate(30,15);
cout<<"5_LISTAR UN PRODUCTO POR ID"<<endl;
rlutil::locate(30,16);
cout<<"0_VOLVER"<<endl;
rlutil::locate(30,17);
cout<<"------------------------------"<<endl;
rlutil::locate(30,18);
cout<<"INGRESE UNA OPCION : ";
rlutil::locate(50,18);
cin>>opc;
system("cls");
switch(opc){
       case 1:
           CargarProducto();
           break;
       case 2:
           MostrarProducto();
           break;
       case 3:
        AgregarStock();
        break;
       case 4:
        BajaProducto();
        break;
       case 5:
        BuscarProductoPosicion();
        break;

       case 0:
          return;
         default:
                cout<<"LA OPCION INGRESADA NO ES CORRECTA"<<endl;
                break;
}

rlutil::locate(1,30);
system("pause");
}
}


#endif // FUNCIONESPRODUCTO_H_INCLUDED
