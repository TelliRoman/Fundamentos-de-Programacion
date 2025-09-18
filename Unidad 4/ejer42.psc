Algoritmo EJER_4_2
	sumadedatos<-0
	Dimension A[5]
	Escribir "ingrese los datos"
	Para datos<-1 hasta 5 Hacer
		leer A[datos]
		sumadedatos<-A[datos]+sumadedatos
	FinPara
	prom<-sumadedatos/5
	Escribir "El promedio es ", prom
	cantmayalprom<-0
	Para datos<-1 hasta 5 hacer
		si A[datos]>=prom entonces
			cantmayalprom<-cantmayalprom+1
		FinSi
	FinPara
	Escribir "La cantidad de datos mayor al promedio es ",cantmayalprom
FinAlgoritmo
