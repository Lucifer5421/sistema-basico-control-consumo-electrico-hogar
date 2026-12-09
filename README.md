# Sistema básico de control del consumo eléctrico del hogar

Proyecto final de **Taller de Programación I** (UNITEPC, Ingeniería de Sistemas).  
Aplicación de consola en **C++** que registra lecturas de un medidor doméstico, calcula el consumo (kWh) y estima el costo en bolivianos.

## Funcionalidades

- Menú repetitivo con `do-while` y `switch` (6 opciones).
- Registro de lectura anterior, lectura actual y precio por kWh.
- Cálculo de consumo: `consumo = lecturaActual - lecturaAnterior`.
- Cálculo de costo: `costo = consumo * precioKwh`.
- Consulta del último resultado (se invalida al cambiar un dato).
- Validaciones: entrada no numérica, lecturas negativas, precio ≤ 0, datos faltantes y lectura actual menor que la anterior.

## Requisitos

- Compilador C++ compatible con C++17 (GCC/g++ recomendado).

## Compilación y ejecución

```bash
g++ -Wall -Wextra -std=c++17 main.cpp -o consumo
./consumo
```

En Windows (MinGW/Dev-C++), el mismo código compila con:

```bash
g++ -Wall -Wextra -std=c++17 main.cpp -o consumo.exe
consumo.exe
```

## Estructura del repositorio

- `main.cpp` — código fuente.
- `consumo` — ejecutable compilado (Linux x86-64).
- `Informe_Proyecto_Consumo_Electrico.docx` / `.pdf` — informe del proyecto (APA 7).
- `Pseudocodigo_consumo_electrico.drawio` — diagrama de flujo y pseudocódigo (fuente editable).
- `Pseudocodigo_consumo_electrico.pdf` — exportación de los diagramas.
- `Flujo_principal.png`, `Validaciones_y_caso4.png`, `Pseudocodigo.png` — imágenes de los diagramas.

## Pruebas (evidencias)

| Prueba | Archivo |
|---|---|
| Compilación | `Evidencia_Compilacion.png` |
| Cálculo válido (100, 150, 0.50 → 50 kWh, 25.00 Bs) | `Evidencia_Prueba_1_Calculo.png` |
| Lectura actual menor que la anterior | `Evidencia_Prueba_2_Lectura_Menor.png` |
| Entrada no numérica | `Evidencia_Prueba_3_Entrada_No_Numerica.png` |
| Consulta sin resultado / opción inválida | `Evidencia_Prueba_4_Sin_Resultado_Opcion_Invalida.png` |
| Lectura negativa | `Evidencia_Prueba_5a_Lectura_Negativa.png` |
| Precio cero | `Evidencia_Prueba_5b_Precio_Cero.png` |
| Dato faltante al calcular | `Evidencia_Prueba_5c_Dato_Faltante.png` |
| Invalidación de resultado al cambiar un dato | `Evidencia_Prueba_6_Invalidacion.png` |

## Autor

- **Luis Fernando Carballo Medrano** — Ingeniería de Sistemas, UNITEPC (Cochabamba, Bolivia).
