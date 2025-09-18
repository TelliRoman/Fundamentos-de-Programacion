Algoritmo sin_titulo
	Leer N
	Dimension C[N]
	Para caudal<-1 hasta N Hacer
		Leer C[caudal]
	FinPara
	caudalMayor<-0
	Para caudal<-1 hasta N Hacer
		si C[caudal]>caudalMayor Entonces
			caudalMayor<-C[caudal]
		FinSi
	FinPara
	Escribir "El caudal mayor es ",caudalMayor
	frecuencia<-0
	Para caudal<-1 hasta N Hacer
		si C[caudal]=caudalmayor entonces
			frecuencia<-frecuencia+1
		FinSi
	FinPara
	si frecuencia>=2 Entonces
		Escribir "El caudal Mayor se repitio ",frecuencia," veces."
	FinSi
FinAlgoritmo
