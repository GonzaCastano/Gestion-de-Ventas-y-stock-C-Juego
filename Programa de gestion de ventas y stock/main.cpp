#include <iostream>
#include <cstring>
#include <ctime>

using namespace std;
#include "rlutil.h"
#include "prototipo.h"
#include "fecha.h"

#include "Producto.h"
#include "Empleado.h"
#include "cabeceraVenta.h"
#include "DetallesVenta.h"


#include "ArchivoProducto.h"
#include "ArchivoEmpleado.h"
#include "ArchivoCabeceraVenta.h"
#include "ArchivoDetalleVenta.h"

#include "FuncioneEmpleados.h"
#include "funcionesVenta.h"
#include "FuncionesProducto.h"
int main()
{
int opc;
while(true){
system("cls");
rlutil::locate(30,10);
cout<<"------INDUMENTARIA FG--------"<<endl;
rlutil::locate(30,11);
cout<<"1_CATALOGO"<<endl;
rlutil::locate(30,12);
cout<<"2_MENU DE VENTAS"<<endl;
rlutil::locate(30,13);
cout<<"3_MENU DE EMPLEADOS"<<endl;
rlutil::locate(30,14);
cout<<"4_MENU DE STOCK"<<endl;
rlutil::locate(30,15);
cout<<"0_SALIR"<<endl;
rlutil::locate(30,16);
cout<<"------------------------------"<<endl;
rlutil::locate(30,17);
cout<<"INGRESE UNA OPCION : ";
rlutil::locate(50,17);
cin>>opc;

system("cls");
switch(opc){
       case 1:
            catalogo();
           break;
       case 2:

            MenuVentas();
           break;
        case 3:
            MenuEmpleados();
           break;
        case 4:
            menuStock();
           break;
       case 0:
           rlutil::locate(30,10);
           cout<<"Cerro el programa"<<endl;
                   return 0;
         default:
                cout<<"LA OPCION INGRESADA NO ES CORRECTA"<<endl;
                break;
}
rlutil::locate(30,30);
system("pause");
}
return 0;
}

