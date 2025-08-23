# BLOQUE 1: Menú y función de lectura segura
def leer_entero(msj, minimo=None, maximo=None):
    while True:
        try:
            x = int(input(msj))
            if minimo is not None and x < minimo:
                print(f"Error: debe ser >= {minimo}.")
                continue
            if maximo is not None and x > maximo:
                print(f"Error: debe ser <= {maximo}.")
                continue
            return x
        except ValueError:
            print("Entrada inválida. Intenta de nuevo.")
        except KeyboardInterrupt:
            print("\nInterrumpido por el usuario. Saliendo.")
            raise

if __name__ == "__main__":
    while True:
        print("\n--- MENÚ ---")
        print("1. Factorial de un número")
        print("2. Determinar subsidio de familia")
        print("3. Salir")

        opcion = leer_entero("Elige una opción (1-3): ", minimo=1, maximo=3)

        if opcion == 1:
            # Aquí irá el BLOQUE 2 (factorial)
            pass
        elif opcion == 2:
            # Aquí irá el BLOQUE 3 (subsidio)
            pass
        elif opcion == 3:
            print("Saliendo...")
            break

        n = leer_entero("Ingresa n (entero >= 0): ", minimo=0)
fact = 1
i = 1
while i <= n:
    fact *= i
    i += 1
print(f"{n}! = {fact}")

hijos = leer_entero("Número de hijos/as: ", minimo=0)
base = 0.0
if hijos == 3:
    base = 300.0
elif 4 <= hijos <= 5:
    base = 350.0
elif hijos > 5:
    base = 400.0

cont_7_18 = 0
for k in range(1, hijos + 1):
    edad = leer_entero(f"Edad del hijo/a {k}: ", minimo=0, maximo=120)
    if 7 <= edad <= 18:
        cont_7_18 += 1

extra = cont_7_18 * 0.06 * base   # 6% por cada hijo en 7-18 sobre la base
total = base + extra

print(f"Base: Q {base:.2f}")
print(f"Hijos 7-18: {cont_7_18}")
print(f"Extra: Q {extra:.2f}")
print(f"Total a recibir: Q {total:.2f}")