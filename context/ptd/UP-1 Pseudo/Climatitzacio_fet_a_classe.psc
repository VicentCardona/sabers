Proceso Climatitzacio
	Definir temperatura Como Entero
	Escribir 'Digues la temperatura actual:'
	Leer temperatura
	Si temperatura<-10 O temperatura>60 Entonces
		Escribir '[ERROR CRITICO]: Lectura fuera de rango o sensor defectuoso.'
	SiNo
		Si temperatura<18 Entonces
			Escribir 'Accion: Calefactor ACTIVADO.'
		SiNo
			Si temperatura<=25 Entonces
				Escribir 'Accion: Sistema en reposo.'
			SiNo
				Escribir 'Accion: Ventilador ACTIVADO.'
			FinSi
		FinSi
	FinSi
FinProceso
