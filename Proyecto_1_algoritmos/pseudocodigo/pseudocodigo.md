Repetir 
Mostrar "-MENU PRINCIPAL-"
Mostrar "I. CALCULAR FACTORIAL 
Mostrar "II. DETERMINAR SUBSIDIO DE FAMILIA 
Mostrar "III. SALIR."
Leer opcion 
Segun opcion Hacer
        1:  // Factorial
        Mostrar "Porfavor ingrese un numero entero mayor o igual a 0"
        leer n < 0 ENTONCES
    Mostrar "Error: el número debe ser mayor o igual a 0."
    SINO
    fact <- 1
    i <- 1
    mientras i <= n Hacer
        fact <- fact * i
        i <- i + 1
    Finmientras
    Mostrar "El factorial de ", n, " es: ", fact
finsi
        Si n 
        2:  // Subsidio
        mostrar "Ingrese el número de hijos/as:"
leer hijos
base <- 0

SI hijos = 3 entonces
    base <- 300
SINO SI hijos >= 4 Y hijos <= 5 entonces
    base <- 350
SINO SI hijos > 5 entonces
    base <- 400
FIN SI

cont_7_18 <- 0
PARA k <- 1 HASTA hijos HACER
    MOSTRAR "Edad del hijo ", k, ":"
    LEER edad
    SI edad >= 7 Y edad <= 18 ENTONCES
        cont_7_18 <- cont_7_18 + 1
    FINSI
FINPARA

extra <- cont_7_18 * 0.06 * base
total <- base + extra

MOSTRAR "Base: Q", base
MOSTRAR "Hijos entre 7 y 18 años: ", cont_7_18
MOSTRAR "Extra por hijos: Q", extra
MOSTRAR "Total a recibir: Q", total
        3:
            MOSTRAR "Saliendo del programa "
            Salir del blucle
        otro:
            MOSTRAR "Opción inválida, intentar de nuevo."
    FINSEGUN

Hasta opcion = 3