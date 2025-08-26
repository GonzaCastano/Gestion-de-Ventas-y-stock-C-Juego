#ifndef PRODUCTO_H_INCLUDED
#define PRODUCTO_H_INCLUDED

void cargarCadena(char *pal, int tam){
    int i;
    fflush (stdin); ///limpia el buffer de entrada para que la carga se haga sin caracteres que hayan quedado sin usar
    for(i=0; i<tam;i++){
        pal[i]=cin.get();
        if(pal[i]=='\n')break;
    }
    pal[i]='\0';
    fflush(stdin); ///vuelve a limpiar el buffer para eliminar los caracteres sobrantes
}



class Producto{
private:
    char producto[30];
    char talle[3];
    int cantidad;
    int idRopa;
    bool estadoProducto;
public:
    void setProducto(const char *p){strcpy(producto,p);}
    bool setTalle(const char *c){

      if(strcmp(c,"M")==0 || strcmp(c,"S")==0 || strcmp(c,"L")==0 || strcmp(c,"XL")==0){
        strcpy(talle,c);
        return true;
        }
        else{
            cout<<"TALLE INCORRECTO ";
        }
    }

    void setcantidad(int c){cantidad=c;}
    void setIdRopa(int p){idRopa=p;}
    void setestadoProducto(bool t){(estadoProducto=t);}

    const char *getProducto(){return producto;}
    const char *getTalle(){return talle;}
    int getCantidad(){return cantidad;}
    int getIdRopa(){return idRopa;}
    bool getEstadoProducto(){return estadoProducto;}

    void Cargar();
    void Mostrar();

    bool operator ==(const char *prenda){
    if(strcmp(producto,prenda)==0){
        return true;
    }else{
    return false;
    }
    }

    void MayusculaP(){
if(producto[0]==114 || producto[0]==98 || producto[0]==112)
    producto[0]-=32;
    }

};

void Producto::Cargar(){

cout<<"INGRESE EL TIPO DE PRODUCTO (REMERA , BUZO , PANTALON): ";
cargarCadena(producto,29);
MayusculaP();

do{
cout<<"INGRESE EL TALLE DEL PRODUCTO (TALLE EN MAYUSCULA) : ";
cargarCadena(talle,2);

}while (setTalle(talle)==false);

do{
cout<<"INGRESE LA CANTIDAD QUE INGRESA EL PRODUCTO : ";
cin>>cantidad;
}while(cantidad<0);

do{
cout<<"INGRESE EL ID DEL PRODUCTO : ";
cin>>idRopa;
}while(SerepiteID(idRopa)==false);
estadoProducto=true;
}

void Producto::Mostrar(){
    if(estadoProducto==true){
cout<<"PRODUCTO : "<<producto<<endl;
cout<<"EL TALLE DEL PRODUCTO : "<<talle<<endl;
cout<<"LA CANTIDAD DEL PRODUCTO : "<<cantidad<<endl;
cout<<"ID DEL PRODUCTO : "<<idRopa<<endl;
    }

}


#endif // PRODUCTO_H_INCLUDED
