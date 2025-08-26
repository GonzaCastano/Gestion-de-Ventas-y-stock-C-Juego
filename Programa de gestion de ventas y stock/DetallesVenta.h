#ifndef DETALLESVENTA_H_INCLUDED
#define DETALLESVENTA_H_INCLUDED

class DetalleVenta{
private:
    char producto[30];
    int ordenCompra;
     int idPrenda;
    int cantidad;
    char talle[3];
    float subTotal;
    bool estadoDetalle;

public:

    void setProducto(const char *p){strcpy(producto,p);}
    void setOrdenCompra(int p){ordenCompra=p;}
    void setidPrenda(int p){idPrenda=p;}
    void setCantidad(int c){cantidad=c;}
    void setTalle(const char *t){strcpy(talle,t);}
    void setSubTotal(float s){subTotal=s;}
     void setEstadoDetalle(bool t){(estadoDetalle=t);}

    const char *getProducto(){return producto;}
    int getOrdenCompra(){return ordenCompra;}
    int getidPrenda(){return idPrenda;}
    int getCantidad(){return cantidad;}
    const char *getTalle(){return talle;}
    float getSubTotal(){return subTotal;}
    bool getEstadoDetalle(){return estadoDetalle;}


    void Cargar();
    void Mostrar();

};

void DetalleVenta::Cargar(){
float aux;
const char* talle;

do{
cout<<"INGRESE ID DE PRENDA :";
cin>>idPrenda;
if(idPrenda==0){
    return;
}
}while(ExisteIdPrenda(idPrenda)==false);

talle=buscarTalle(idPrenda);
setTalle(talle);

do{
cout<<"CANTIDAD : ";
cin>>cantidad;
}while (HayCantidad(cantidad,idPrenda,talle)==false);

aux=precios(idPrenda, cantidad);
setSubTotal(aux);
estadoDetalle=true;
}

void DetalleVenta::Mostrar(){
if(estadoDetalle==true){
cout<<"ID DE COMPRA : "<<ordenCompra<<endl;
cout<<"ID DE PRENDA : "<<idPrenda<<endl;
cout<<"CANTIDAD : "<<cantidad<<endl;
cout<<"TALLE : "<<talle<<endl;;
cout<<"PRECIO : "<< fixed<< subTotal<<endl;
}
}

#endif // DETALLESVENTA_H_INCLUDED
