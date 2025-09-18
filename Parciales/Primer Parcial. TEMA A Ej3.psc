Algoritmo sin_titulo
	Dimension E[7,12]
	Para i<-1 hasta 7 hacer
		Para b<-1 hasta 12 hacer
			E[i,b]<-0
		FinPara
	FinPara
	Leer Curso
	Mientras Curso<>0 Hacer
		Leer Mes,Monto
		E[Curso,Mes]<-E[Curso,Mes]+Monto
	FinMientras
	Para curso<-1 hasta 7 Hacer
		total<-0
		Para Mes<-1 hasta 12 Hacer
			total<-total+E[curso,mes]
		FinPara
		Escribir "El total aportado por el curso ",curso," es ",total
	FinPara
	total2<-0
	Para curso<-1 hasta 7 Hacer
		total2<-E[curso,6]
	FinPara
	Escribir "El total aportado en Junio en toda la escuela es: ",total2
	Escribir "El monto aportado por todo 6to año (6to curso) en Marzo es: ",E[6,3],"$"
FinAlgoritmo
