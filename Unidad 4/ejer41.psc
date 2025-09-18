Algoritmo EJER4_1
	Escribir "cuantos datos va a ingresar"
	leer N
	Dimension A[N]
	divx6<-0
	Para C<-1 Hasta N Hacer
		Escribir "Ingrese los numeros"
		leer A[C]
		si A[C] mod 3=0 y A[C] mod 2=0  Entonces
			divx6<-divx6+1
		FinSi
	FinPara
	Escribir A[7],"; ", A[8] ," y ", A[N]
	SI divx6>0 entonces
		Escribir "Hay ",divx6," numeros divisiblis por 6."
	SiNo
		Escribir "no hay divisibles"
	FinSi
	
	FinAlgoritmo
