Algoritmo Ejercicio_1_2018_Parcial_1_Tema_B
	Leer N
	Dimension A[N]
	Dimension NOM[N]
	Dimension S[N]
	Dimension M[N]
	Escribir 'Ingrese apellido, nombres, sexo(‘F’ o ‘M’),monto total facturado en el mes.'
	Para i<-1 Hasta N Hacer
		Leer A[i],NOM[i],S[i],M[i]
	FinPara
	mayor <- 0
	mayor2 <- 0
	nM<-"v"
	apM<-"l"
	seM<-"d"
	Para i<-1 Hasta N Hacer
		Si M[i]>mayor Entonces
			nM2<-nM
			apM2<-apM
			seM2<-seM
			mayor2 <- mayor
			mayor <- M[i]
			nM<-NOM[I]
			apM<-A[i]
			seM<-S[i]
		SiNo
			Si M[i]>mayor2 Entonces
				mayor2 <- M[i]
				nM2<-NOM[I]
				apM2<-A[i]
				seM2<-S[i]
			FinSi
		FinSi
	FinPara
	Escribir "Los datos del primer ganador con sus montos son, nombre ",nM," apellido ",apM," sexo ",seM
	Escribir "y los del sengudo ",nM2 , apM2," sexo ",seM2
	//CUANTOS VENDEDORES SUPERAN EL 1000 DE MONTO
	venmay1000<-0
	Para  i<-1 hasta N hacer
		si M[i]>1000 entonces
			venmay1000<-venmay1000+1
		FinSi
	FinPara
	Escribir "Los vendedores que superan $1000 en el monto total son ", venmay1000
FinAlgoritmo
