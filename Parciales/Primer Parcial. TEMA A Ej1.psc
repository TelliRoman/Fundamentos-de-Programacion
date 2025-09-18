Algoritmo sin_titulo
	Dimension I[6,30]
	Leer codComision
	Contalumnos<-0
	Mientras codComision<>0 hacer
		Leer codAlumno, Nota
		I[codComision,codAlumno]<-nota
		Contalumnos<-contalumnos+1
		Leer codComision
	FinMientras
	
	Para comision<-1 hasta 6 Hacer
		suma<-0
		num_al_cod<-0
		para alumnos<-1 hasta Contalumnos Hacer
			suma<-suma+I[comision,Contalumnos]
			num_al_cod<-num_al_cod+1
		FinPara
		Escribir "El promedio de la comosion ",comision," es:",suma/num_al_cod
	FinPara
	Para comision<-1 hasta 6 Hacer
		cantaprobados<-0
		Para alumnos<-1 hasta Contalumnos Hacer
			si I[comision,alumnos]>=60 Entonces
				cantaprobados<-cantaprobados+1
			FinSi
		FinPara
		Escribir "De la comision ",comision,"aprobaron ",cantaprobados
	FinPara
	Para comision<-1 hasta 6 Hacer
		porasistencia<-0
		para alumnos<-1 hasta Contalumnos Hacer
			porasistencia<-porasistencia+1
		FinPara
		Escribir "El porcentaje de asistencia de la comosion ",comision," es:",porasistencia/5
	FinPara
	
FinAlgoritmo
