Algoritmo ejer46
	Escribir "Cuantos Alumnos va a ingresar"
	Leer N
	Escribir "ingrese los nombres y notas"
	Dimension Ap[n];Dimension Noap[n]
	Contap<-0
	contnoap<-0
	para i<-1 hasta N Hacer
		leer nombre, nota
		si nota >=7 Entonces
			Ap[Contap+1]<-nombre
			Contap<-Contap+1
		SiNo
			Noap[contnoap+1]<-nombre
			contnoap<-contnoap+1
		FinSi
	FinPara
	Escribir "Los aprobados son"
	para i<-1 hasta contap hacer
		Escribir Ap[i]
	FinPara
	Escribir "Los desaprobados son"
	para i<-1 hasta contnoap hacer
		Escribir Noap[i]
	FinPara
FinAlgoritmo
