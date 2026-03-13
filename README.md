# 💱 Conversor de Monedas

## Descripción

Aplicación de consola desarrollada en lenguaje **C** que permite convertir entre tres monedas:

- 🇬🇹 Quetzales guatemaltecos (GTQ)
- 🇺🇸 Dólares estadounidenses (USD)
- 🇪🇺 Euros (EUR)

El programa presenta un menú interactivo donde el usuario selecciona la conversión deseada, ingresa el monto y obtiene el resultado con las tasas de cambio configuradas.

---

## 🛠️ Prerrequisitos

Instala GCC ejecutando el siguiente comando en la terminal:

```bash
sudo apt install gcc
```

Verifica la instalación con:

```bash
gcc --version
```

---

## ▶️ Pasos para su ejecución

### 1. Clona el repositorio

```bash
git clone https://github.com/tu-usuario/conversor-monedas.git
cd conversor-monedas
```

### 2. Compila el código fuente

> ⚠️ **C es un lenguaje compilado.** Es necesario compilar antes de ejecutar.

```bash
gcc conversor.c -o conversor
```

En Windows, el ejecutable tendrá extensión `.exe`:
```bash
gcc conversor.c -o conversor.exe
```

### 3. Ejecuta el programa

```bash
./conversor
```

### 4. Uso del programa

Una vez ejecutado, el programa mostrará un menú como el siguiente:

```
===== CONVERSOR DE MONEDAS =====
1. Quetzales a Dolares
2. Quetzales a Euros
3. Dolares a Quetzales
4. Dolares a Euros
5. Euros a Quetzales
6. Euros a Dolares
0. Salir
Seleccione una opcion: _
```

Ingresa el número de la opción deseada y luego el monto a convertir.

---

## 📁 Estructura del proyecto

```
conversor-monedas/
│
├── conversor.c       # Código fuente principal
└── README.md         # Documentación del proyecto
```

---

## 👤 Datos del autor

| Campo | Detalle |
|---|---|
| **Nombre** | Manuel Alfredo Reyes Montenegro |
| **Correo** | 26002511@galileo.edu |
| **Carnet** | 26002511 |

---

*Proyecto académico — Universidad Galileo*