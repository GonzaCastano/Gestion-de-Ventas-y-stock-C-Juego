#ifndef FUNCIONESVENTA_H_INCLUDED
#define FUNCIONESVENTA_H_INCLUDED


void cargarVenta(){
    int opc=1,idVenta;
CabeceraVenta objC;
ArchivoCabeceraVenta arcC;

rlutil::locate(40,1);
cout<<"CABECERA DE LA VENTA "<<endl;
cout<<endl;

objC.Cargar();

DetalleVenta objV;
ArchivoDetalleVenta arcV;
idVenta=objC.getOrdenCompras();

while(opc==1){
cout<<endl;

rlutil::locate(40,15);
cout<<"DETALLE DE LA VENTA "<<endl;
cout<<endl;
objV.Cargar();
if(objV.getidPrenda()==0){
    opc=3;
    return;
}
objV.setOrdenCompra(idVenta);
arcV.grabarRegistro(objV);
cout<<endl;
system("cls");

rlutil::locate(30,6);
cout<<"------------------------------------------"<<endl;
rlutil::locate(30,7);
cout<<"QUIERE SEGUIR AGREGANDO PRODUCTOS "<<endl;
rlutil::locate(30,8);
cout<<"1_ SI                          2_NO"<<endl;
rlutil::locate(30,9);
cout<<"------------------------------------------"<<endl;
rlutil::locate(30,10);
cout<<"INGRESE UNA OPCION :";
rlutil::locate(50,10);
cin>>opc;

}
if(opc!=3){
arcC.grabarRegistro(objC);
}
}

float precios(int idProducto,int cant){
int aux;
Producto objP;
ArchivoProducto arcP;
int cantP= arcP.contarRegistros();
    for(int d=0;d<cantP;d++){
        objP= arcP.leerRegistro(d);

        if(objP.getIdRopa()==idProducto){

            if(objP=="Remera"){
            aux= cant*14000;
            return aux;

            }else if(objP=="Pantalon"){
            aux= cant*20000;
            return aux;

            }else if(objP=="Buzo"){
            aux= cant*30000;
            return aux;


        }
    }

}
return -1;

}

float PrecioTotal(int idCompra){
    DetalleVenta objD;
    ArchivoDetalleVenta arcD;
    int cant= arcD.contarRegistros();
    int cont=0;
    for(int i=0;i<cant;i++){
        objD=arcD.leerRegistro(i);
        if(idCompra==objD.getOrdenCompra()){
            cont+= objD.getSubTotal();

        }
    }
    return cont;
}




void mostrarVentasCabecera(){
CabeceraVenta obj;
ArchivoCabeceraVenta arc;
int cant=arc.contarRegistros();
for(int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    obj.Mostrar();
    cout<<endl;
}

}


void mostrarVentasDetalle(){
DetalleVenta obj;
ArchivoDetalleVenta arc;
int cant=arc.contarRegistros();
for(int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    obj.Mostrar();
    cout<<endl;
}

}

bool BuscarIdEmpleado(int id){
Empleado objE;
ArchivoEmpleado arcE;

int cant=arcE.contarRegistros();
for(int i=0;i<cant;i++){
    objE = arcE.leerRegistro(i);
    if(objE.getidEmpleado()==id&&objE.getEstado()==true){
        return true;
    }
}
return false;
}

bool ExisteIdPrenda(int idPrenda){
Producto objP;
ArchivoProducto arcP;
int aux=0;
int cant=arcP.contarRegistros();
for(int i=0;i<cant;i++){
    objP = arcP.leerRegistro(i);
    if(idPrenda==objP.getIdRopa() && objP.getEstadoProducto()==true){
        aux=1;
     if(objP.getCantidad()>0){
        return true;
     }
    }
}
if(aux==0){
cout<<"ID DE PRENDA NO EXISTE ";
return false;
}else if(aux==1){
    cout<<"NO HAY STOCK ,(0 para salir de la venta)"<<endl;
return false;
}
}

/*bool HayTalle(char talle, int idPrenda){
Producto objP;
ArchivoProducto arcP;
int cant=arcP.contarRegistros();
for(int i=0;i<cant;i++){
    objP = arcP.leerRegistro(i);
    if(objP.getTalle()==talle && idPrenda==objP.getIdRopa()){
        return true;
    }
}
cout<<"NO HAY TALLE PARA ESE PRODUCTO ,(X PARA SALIR)"<<endl;

return false;

}*/

bool HayCantidad(int cantidad,int idPrenda,const char *talle){
Producto objP;
int aux;
ArchivoProducto arcP;
int cant=arcP.contarRegistros();
for(int i=0;i<cant;i++){
    objP = arcP.leerRegistro(i);

    if(strcmp(objP.getTalle(),talle)==0 && objP.getIdRopa()==idPrenda && objP.getEstadoProducto()==true){

            aux = objP.getCantidad() - cantidad;

            if (aux >= 0) {
                objP.setcantidad(aux);
                arcP.modificarRegistro(objP,i);

                return true;

} else {
    cout << "NO HAY SUFICIENTE CANTIDAD PARA ESE PRODUCTO" << endl;
    cout<<"CANTIDAD QUE HAY PARA ESE PRODUCTO :"<<objP.getCantidad()<<endl;

    return false;

}
}

}
return -1;
}

bool HayOrdenCompra(int ordenCompra){
CabeceraVenta obj;
ArchivoCabeceraVenta arc;
int cant = arc.contarRegistros();
for (int i=0;i<cant;i++){
    obj = arc.leerRegistro(i);
    if(ordenCompra==obj.getOrdenCompras()){
        cout<<"YA HAY UNA COMPRA CON EL MISMO ID , ";
        return false;
    }

}
return true;

}

void darBajaVenta(){
int idVenta,i;
ArchivoCabeceraVenta arcC;
ArchivoDetalleVenta arcD;
      rlutil::locate(30,10);
    cout<<"----------------------------------------------"<<endl;
    rlutil::locate(30,11);
    cout<<"INGRESE EL ID DE VENTA PARA DAR DE BAJA: ";
    rlutil::locate(30,12);
    cout<<"----------------------------------------------"<<endl;
    rlutil::locate(70,11);
    cin>>idVenta;
    int pos=arcC.buscarRegistro(idVenta);
    if(pos<0){

         rlutil::locate(30,10);
        cout<<"----------------------------------------------"<<endl;
          rlutil::locate(30,11);
        cout<<"EL NUMERO INGRESADO NO EXISTE EN EL ARCHIVO"<<endl;
          rlutil::locate(30,12);
        cout<<"----------------------------------------------"<<endl;
        return;

    }
    CabeceraVenta objC;
    DetalleVenta objD;
    objC=arcC.leerRegistro(pos);
    objC.setEstadoCabecera(false);
    arcC.modificarRegistro(objC,pos);

///Esto para dar de baja en detalle de venta por si hay mas de una venta con el mismo id de venta

    int cant= arcD.contarRegistros();
    for ( i=0;i<cant;i++){
        objD=arcD.leerRegistro(i);

        if(idVenta == objD.getOrdenCompra()){

            objD.setEstadoDetalle(false);
            arcD.modificarRegistro(objD,i);
        }
    }

}


void buscarPorID(){
    DetalleVenta obj;
    ArchivoDetalleVenta arc;
    int cont=0;
    int n;
    rlutil::locate(30,10);
    cout<<"----------------------------------------------"<<endl;
    rlutil::locate(30,11);
    cout<<"INGRESE NUMERO DE VENTA : ";
    rlutil::locate(30,12);
    cout<<"----------------------------------------------"<<endl;
    rlutil::locate(55,11);
    cin>>n;
system("cls");
   CabeceraVenta objC;
    ArchivoCabeceraVenta arcC;
int cantC=arc.contarRegistros();


cout<<"CABECERA "<<endl;
for (int i=0;i<cantC;i++){
    objC=arcC.leerRegistro(i);
    if(objC.getOrdenCompras()==n && objC.getEstadoCabecera()== true){
    objC.Mostrar();
    cout<<endl;
    cont=1;
    }
}

    cout<<"DETALLE "<<endl;
int cant = arc.contarRegistros();
for(int i=0;i<cant;i++){
obj=arc.leerRegistro(i);
if(obj.getOrdenCompra()==n && obj.getEstadoDetalle()==true){
obj.Mostrar();
cout<<endl;
}
}
if(cont==0){
    cout<<"NO HAY VENTAS CON ESE ID"<<endl;
}
}

const char* buscarTalle(int id) {
    Producto obj;
    ArchivoProducto arc;
    static char talle[10] = "x"; // Usamos static para mantener el valor después de la función

    int cont = arc.contarRegistros();
    for (int i = 0; i < cont; i++) {
        obj = arc.leerRegistro(i);
        if (id == obj.getIdRopa() && obj.getEstadoProducto() == true) {
            strcpy(talle, obj.getTalle());
            return talle;
        }
    }
    return talle;
}

const char *buscarProducto(int idPrenda){
Producto obj;
ArchivoProducto arc;
int cont= arc.contarRegistros();
for(int i=0;i<cont;i++){
    obj=arc.leerRegistro(i);
    if(idPrenda==obj.getIdRopa()){
        return obj.getProducto();
    }
}

}

void MenuVentas(){
int opc;
while(true){
system("cls");
rlutil::locate(30,10);
cout<<"------Menu Ventas--------"<<endl;
rlutil::locate(30,11);
cout<<"1_Cargar Venta"<<endl;
rlutil::locate(30,12);
cout<<"2_Mostar Venta(Cabecera)"<<endl;
rlutil::locate(30,13);
cout<<"3_Mostar Venta(detalle)"<<endl;
rlutil::locate(30,14);
cout<<"4_DAR DE BAJA UNA VENTA "<<endl;
rlutil::locate(30,15);
cout<<"5_BUSCAR VENTA POR NUMERO DE VENTA "<<endl;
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
           cargarVenta();
           break;
       case 2:
           mostrarVentasCabecera();
           break;
       case 3:
           mostrarVentasDetalle();
           break;
       case 4:
           darBajaVenta();
           break;
       case 5:
           buscarPorID();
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

#endif // FUNCIONESVENTA_H_INCLUDED
