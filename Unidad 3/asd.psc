Algoritmo ejer3_6
	integrantes <- 0
	acumulador_V <- 0
	ac_m <- 0
	Mientras integrantes<112 Hacer
		Escribir 'ingrese su sexo y altura'
		Leer sexo,alt
		integrantes <- integrantes+1
		Si sexo="m" Entonces
			Si alt>=1.90 Entonces
				acumulador_V <- acumulador_V+1
			FinSi
		SiNo
			Si alt>=1.75 Entonces
				ac_m <- ac_m+1
			FinSi
		FinSi
	FinMientras
	Escribir 'La cantidad de hombres mayores a 1.90m son ',acumulador_V,' Y La cantidad de mujeres mayores a 1.75 son ',ac_m
FinAlgoritmo
