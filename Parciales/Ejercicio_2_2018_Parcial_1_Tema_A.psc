Algoritmo Ejercicio_2_2018_Parcial_1_Tema_A
	Dimension L[7,12]
	Para c<-1 hasta 7 Hacer
		Para m<-1 hasta 12 Hacer
			Leer L[c,m]
		FinPara
	FinPara
	Escribir "Que datos desea cambiar, nro de ciudad, nro de mes y el valor de lluvias"
	Leer nc,nm,vl
	L[nc,nm]<-vl
	Escribir "Ingrese que mes quiere revisar"
	Leer mes
	Escribir "Los valores de las lluvias en el mes ",mes," son: "
	Para c<-1 hasta 7 Hacer
		Escribir L[c,mes]
	FinPara
	Para m<-1 hasta 12 Hacer
		suma<-0
		Para c<-1 hasta 7 Hacer
			suma<-L[c,m]+suma
		FinPara
		Escribir "el total del mes ", i, "es :",suma
	FinPara
FinAlgoritmo
