# 📘 Documentación Externa - Proyecto 1 Algoritmos

## 📝 Descripción General
Este proyecto contiene dos algoritmos principales desarrollados en **Python** y **C++**, los cuales permiten:
1. Calcular el **factorial** de un número.
2. Determinar el **subsidio económico** que debe recibir una familia según ciertas condiciones.

El sistema incluye un **menú principal** que permite al usuario elegir entre las dos opciones o salir del programa.

---

## 🔹 Algoritmo 1: Cálculo del Factorial de un Número

### **Descripción**
Dado un número entero positivo, el programa calcula su factorial utilizando **estructuras repetitivas**.  
El factorial de un número se define como:

\[
n! = n \times (n-1) \times (n-2) \times ... \times 1
\]

**Ejemplo:**
- Entrada → `5`
- Proceso → `5 × 4 × 3 × 2 × 1`
- Salida → `120`

### **Casos de prueba**
| Entrada | Salida esperada |
|---------|-----------------|
| 3       | 6               |
| 5       | 120             |
| 7       | 5040            |

---

## 🔹 Algoritmo 2: Determinación del Subsidio Familiar

### **Descripción**
El programa calcula el subsidio mensual que recibirá una familia según:
1. **Número de hijos**:
   - 3 hijos → **Q.300.00**
   - 4 a 5 hijos → **Q.350.00**
   - Más de 5 hijos → **Q.400.00**
2. **Bonificación adicional**:
   - Por cada hijo entre **7 y 18 años**, la familia recibe un **6% adicional** sobre el subsidio base.

### **Ejemplo de cálculo**
**Datos de entrada:**
- Número de hijos: `4`
- Hijos entre 7 y 18 años: `2`

**Cálculo:**
- Subsidio base = Q.350.00
- Bonificación = `350 × 0.06 × 2 = Q.42.00`
- **Total a recibir = Q.392.00**

### **Casos de prueba**
| Nº Hijos | Hijos 7-18 años | Subsidio Base | Bonificación | Total |
|----------|-----------------|---------------|--------------|-------|
| 3        | 1               | Q.300.00      | Q.18.00      | Q.318.00 |
| 4        | 2               | Q.350.00      | Q.42.00      | Q.392.00 |
| 6        | 3               | Q.400.00      | Q.72.00      | Q.472.00 |

---

## 📌 Tecnologías Usadas
- **Lenguajes:** Python 3.12 y C++11
- **IDE recomendado:** Visual Studio Code
- **Control de versiones:** Git & GitHub

---

## 📂 Archivos Incluidos
- **menu.py** → Implementación en Python
- **menu.cpp** → Implementación en C++
- **README.md** → Descripción general del proyecto
- **documentacion.md** → Documentación externa
- **diagrama_factorial.png** → Diagrama de flujo del factorial

---

## 👨‍💻 Autor
- **Nombre:** Hanz Gonzales  
- **Curso:** Algoritmos y Programación  
- **Fecha:** 22 de agosto de 2025