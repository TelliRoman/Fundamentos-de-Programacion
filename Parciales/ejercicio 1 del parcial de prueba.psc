Algoritmo sin_titulo
	Leer N
	Dimension P[N*2]
	Escribir "Ingrese los nombres de los equipos"
	Leer N1,N2
	Para I<-1 hasta N*2 hacer
		Leer P[i]
	FinPara
	Partg1<-0
	Partg2<-0
	Para I<-1 hasta (N*2)-1 Con Paso 2 hacer
		Si P[i]>P[i+1] entonces
			Partg1<-Partg1+1
        SiNo 
			si P[i]<P[i+1] Entonces
				Partg2<-Partg2+1
			FinSi
		FinSi
	FinPara
	Escribir "Los partidos ganados de ",N1,"son ",Partg1
	Escribir "Los partidos ganados de ",N2,"son ",Partg2
	Escribir "el porcentaje de partidos ganados sobre el total del equipo ",N1," es ",Partg1/N
	Escribir "el porcentaje de partidos ganados sobre el total del equipo ",N2," es ",Partg2/N
	goles1<-0
	goles2<-0
	Para i<-0 hasta N*2 Con Paso 2 Hacer
		goles1<-P[i-1]+goles1
		goles2<-P[i]+goles2		
	FinPara
	si Partg1>PARTIG2 Entonces
		Escribir "El equipo con mas goles es ",N1," con ",goles1," goles."
	SiNo
		si goles2>goles1 Entonces
			Escribir "El equipo con mas goles es ",N2," con ",goles2," goles."
		SiNo
			Escribir "
		FinSi
	FinSi
FinAlgoritmo
