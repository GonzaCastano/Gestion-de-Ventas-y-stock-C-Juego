#ifndef CABECERAVENTA_H_INCLUDED
#define CABECERAVENTA_H_INCLUDED
class CabeceraVenta{
private:
    Fecha fechaCompra;
    int ordenCompra;
    char comprador[30];
    int idEmpleado;
    char metodoPago[30];
    float Total;
    bool estadoCabecera;

public:

    void setFecha(Fecha f){fechaCompra=f;}
    void setOrdenCompras(int o){ordenCompra=o;}
    void setComprador(const char *c){strcpy(comprador,c);}
    void setIdEmpleado(int e){idEmpleado=e;}
    void setMetdoPago(const char *m){strcpy(metodoPago,m);}
    void setTotal(float s){Total=s;}
    void setEstadoCabecera(bool t){(estadoCabecera=t);}


    Fecha getFecha(){return fechaCompra;}
    int getOrdenCompras(){return ordenCompra;}
    const char *getComprador(){return comprador;}
    int getIdEmpleado(){return idEmpleado;}
    float getTotal(){return Total;}
    const char *getMetodoPago(){return metodoPago;}
    bool getEstadoCabecera(){return estadoCabecera;}



    void Cargar();
    void Mostrar();

};

void CabeceraVenta::Cargar(){
Fecha hoy, obj;
    bool validacion = false;

    while (!validacion) {
        obj.Cargar();
        if (obj.getAnio() < hoy.getAnio() ||
            (obj.getAnio() == hoy.getAnio() && obj.getMes() < hoy.getMes()) ||
            (obj.getAnio() == hoy.getAnio() && obj.getMes() == hoy.getMes() && obj.getDia() <= hoy.getDia())) {
            validacion = true;
        } else {
            cout << "LA FECHA INGRESADA ES POSTERIOR A LA DE HOY. POR FAVOR, INGRESE UNA NUEVA FECHA." << endl;
        }
    }

    setFecha(obj);


cout<<"INGRESE NOMBRE DEL COMPRADOR : ";
cargarCadena(comprador,29);

cout<<"METODO DE PAGO: ";
cin>>metodoPago;

do{
cout<<"INGRESE ID DEL EMPLEADO : ";
cin>>idEmpleado;
}while(BuscarIdEmpleado(idEmpleado)==false);

do{
cout<<"ID DE COMPRA : ";
cin>>ordenCompra;
}while(HayOrdenCompra(ordenCompra)==false);
estadoCabecera=true;
}


void CabeceraVenta::Mostrar(){
   if(estadoCabecera==true){
fechaCompra.Mostrar();
float aux;
cout<<"ID DE COMPRA : "<<ordenCompra<<endl;
cout<<"NOMBRE DEL COMPRADOR : "<<comprador<<endl;
cout<<"ID DEL EMPLEADO : "<<idEmpleado<<endl;
cout<<"METODO DE PAGO: "<<metodoPago<<endl;;
aux = PrecioTotal(ordenCompra);
setTotal(aux);
cout<<"IMPORTE TOTAL  : "<<Total<<endl;
cout<<endl;
   }
}


#endif // CABECERAVENTA_H_INCLUDED
