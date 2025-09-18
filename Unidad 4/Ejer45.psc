Algoritmo EJER45
	N<-6
	//leer los datos
	Dimension A[N+1]
	Para i<-1 hasta N Hacer
		leer A[i]
	FinPara
	//pedirle al usuario que quiere agregar
	Escribir "Que apellido quiere agregar y en que posicion"
	leer Ape , pos
	//hacer un espacio en el arreglo moviendo todos los apellidos ,desde la posicion que se
	//elijio, una posicion para abajo
	Para i<-N hasta pos Con Paso -1 Hacer
		A[i+1]<-A[i]
	FinPara
	//remplazar en la posicion que pidios el apellido que pidio
	A[pos]<-ape
	//aumentar N para que pueda mostrar un apellido mas
	n<-n+1
	//mostrar resultados
	para i<-1 hasta N Hacer
		Escribir A[i]
	FinPara
FinAlgoritmo
