Algoritmo Ejercicio_3_2018_Parcial_1_Tema_A
	Dimension N[100],ND[100],NP[100]
	Escribir "Ingrese nombre de la canción, el nombre del disco al que corresponde, y el número de pista en ese disco"
	Leer NC
	cantdisc<-0
	Mientras NC<>" " Hacer
		Leer Ndis,Npis
		cantdisc<-cantdisc+1
		N[cantdisc]<-NC
		ND[cantdisc]<-Ndis
		NP[cantdisc]<-Npis
		Leer NC
	FinMientras
	Escribir "Ingrese el nombre de una cancion"
	Leer nc2
	Para i<-1 hasta cantdisc Hacer
		si N[i]=nc2 Entonces
			Escribir "El disco que contiene dicha cancion es ",ND[i]
			Escribir "El numero de pista de ", ND[i], " es ", NP[I]
		FinSi
	FinPara
FinAlgoritmo
