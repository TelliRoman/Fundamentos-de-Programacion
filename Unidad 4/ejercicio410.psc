Algoritmo ejercicio410
	//10 filas que representan los articulos 4 columnas las sucursales
	Dimension A[10,4]
	Escribir "ingrese las cantidades vendidas de cada artículo por sucursal"
	para sucursales<-1 hasta 4 Hacer
		para articulos<-1 hasta 10 Hacer
			leer A[articulos,sucursales]
		FinPara
	FinPara
	//mostrar matriz de la empresa
	para articulos<-1 hasta 10 Hacer
		para sucursales<-1 hasta 4 Hacer
			Escribir  A[articulos,sucursales], " " Sin Saltar
		FinPara
		escribir " "
	FinPara
	//Las cantidades vendidas por la empresa de cada artículo
	para b<-1 hasta 10 hacer
		acumulador<-0
		para i<-1 hasta 4 Hacer
			acumulador<-A[b,i]+acumulador
		FinPara
		Escribir "la cantidad el articulo ",b," es: ",acumulador
    FinPara
    //El total de unidades vendidas por la sucursal 3, sumando todos los
	//artículos.
	acumulador2<-0
    para i<-1 hasta 10 Hacer
		acumulador2<-A[i,3]+acumulador2
	FinPara
	Escribir "El total de unidades vendidas por la sucursal 3 es ", acumulador2
	//La cantidad vendida por la sucursal 1 del artículo 6
	Escribir "La cantidad vendida por la sucursal 1 del artículo 6 es ", A[6,1]
	//leer un vector de los precios de los 10 articulos
	Dimension P[10]
	Para i<-1 hasta 10 hacer
		Leer P[i]
	FinPara
	//La recaudacion de cada sucursal
	Dimension RS[4]
	Para s<-1 hasta 4 hacer
		suma<-0 
		Para i<-1 hasta 10 hacer
			suma<-suma+A[i,s]*P[i]
			RS[s]<-suma
		FinPara
		Escribir "La recaudacion de la sucursal ",s," es: ",suma
	FinPara
	//la recaudacion de la empresa
	suma<-0
	Para i<-1 hasta 4 Hacer
		suma<-suma+RS[I]
	FinPara
	Escribir "la recaudacion de la empresa es ",suma
	//la sucursal con mayor recaudacion
	mayor<--1
	Para i<-1 hasta 4 Hacer
		si RS[I]>mayor Entonces
			mayor<-RS[I]
			sucursalmayor<-i
		FinSi
	FinPara
	Escribir "La sucursal con mayor recaudacion es ",sucursalmayor, "con un monto de ", RS[sucursalmayor]
FinAlgoritmo
