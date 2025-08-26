#ifndef PROTOTIPO_H_INCLUDED
#define PROTOTIPO_H_INCLUDED
void CargarProducto();
void MostrarProducto();
void cargarVenta();

bool idEmpleadoExiste(int id);
bool BuscarIdEmpleado(int id);
bool ExisteIdPrenda(int idPrenda);
bool HayTalle(const char *talle,int idPrenda);
bool HayCantidad(int cantidad,int idPrenda,const char *talle);
float precios(int idProducto,int cantidad);
float PrecioTotal(int idCompra);
bool SerepiteID(int idRopa);
bool HayOrdenCompra(int ordenCompra);
const char *buscarTalle(int idPrenda);
const char *buscarProducto(int idPrenda);
bool buscarDni(const char *Dni);



#endif // PROTOTIPO_H_INCLUDED
