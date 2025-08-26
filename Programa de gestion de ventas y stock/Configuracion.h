#ifndef CONFIGURACION_H_INCLUDED
#define CONFIGURACION_H_INCLUDED
///PARA CARGAR LO DATOS DE INICIO
void backupDatosDeInicioVentas(){
    ArchivoCabeceraVenta ArcC;
    ArchivoDetalleVenta ArcD;
    ArchivoCabeceraVenta bkpIncC("cabeceraVenta.bkp");
    ArchivoDetalleVenta bkpIncD("DetalleVenta.bkp");
    CabeceraVenta objE;
    DetalleVenta objM;


    int cantC=ArcC.contarRegistros();
    int cantD=ArcD.contarRegistros();

    for(int i=0;i<cantC;i++){

        objE=ArcC.leerRegistro(i);
        bkpIncC.grabarRegistro(objE);
    }
    for (int i=0;i<cantD;i++){
        objM=ArcD.leerRegistro(i);
        bkpIncD.grabarRegistro(objM)
    }

}

///PARA VOLVER A LOS DATOS DE INICIO
void EstablecerDatosDeInicio(){
    ArchivoEmpresa ArcEmp;
    ArchivoMunicipios ArcMun;
    ArchivoEmpresa bkpIncE("empresa.bkp");
    ArchivoMunicipios bkpIncM("municipio.bkp");
    Empresa objE;
    Municipio objM;

    limpiarRegistro("empresa.dat");
    limpiarRegistro("municipio.dat");

    int cant=bkpIncM.contarRegistros();

    for(int i=0;i<cant;i++){

        objE=bkpIncE.leerRegistro(i);
        ArcEmp.grabarRegistro(objE);

         objM=bkpIncM.leerRegistro(i);
        ArcMun.grabarRegistro(objM);
    }

}



void menuConfiguracion(){
    int opc;
while(true){
system("cls");
cout<<"------MENU--------"<<endl;
cout<<"1_ESTABLECER DATOS DE INICIO "<<endl;
cout<<"0_VOLVER"<<endl;
cout<<"------------------"<<endl;
cout<<"ElIGA UNA OPCION : ";
cin>>opc;
system("cls");
switch(opc){
       case 1:
          EstablecerDatosDeInicio();
       cout<<"DATOS DE INICIO CARGADO ";
           break;
       case 0:
            return;
         default:
                cout<<"LA OPCION INGRESADA NO ES CORRECTA"<<endl;
                system("pause");
                break;
}
system("pause");
}
}


#endif // CONFIGURACION_H_INCLUDED
