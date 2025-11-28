# 🎓 Taller de Objetos - Soluciones Completas

Soluciones implementadas en C++17 para todos los ejercicios del taller de Programación Orientada a Objetos.

## 📂 Estructura de Archivos

```
Taller Objetos/
├── headers.h                      # Archivo de encabezados con todas las clases
├── main.cpp                       # Programa interactivo con menú
├── test_all.cpp                   # Programa que ejecuta todos los ejercicios
├── output/
│   ├── main.exe                   # Ejecutable del menú interactivo
│   └── test_all.exe               # Ejecutable de pruebas automáticas
└── EJERCICIOS.md                  # Enunciado original del taller
```

## 🎯 Contenido de las Soluciones

### Nivel 1: Getters y Setters
- **Ejercicio 1.1**: Clase `Vehiculo` 
  - Atributos privados con validaciones
  - Getters y Setters con restricciones
  - Método `acelerar()` y `mostrarInfo()`

- **Ejercicio 1.2**: Clase `Producto`
  - Gestión de inventario
  - Validación de precios y cantidades
  - Cálculo de valor total y descuentos

### Nivel 2: Herencia Simple
- **Ejercicio 2.1**: Vehículos derivados
  - Clase `Auto`: hereda de `Vehiculo`
  - Clase `Motocicleta`: hereda de `Vehiculo`
  - Sobrescritura de `mostrarInfo()` (override)

- **Ejercicio 2.2**: Sistema de Empleados
  - Clase `Empleado`: clase base
  - `EmpleadoTiempoCompleto`: con bono
  - `EmpleadoPorHoras`: cálculo por horas
  - Métodos virtuales para polimorfismo

### Nivel 3: Herencia Multinivel
- **Ejercicio 3.1**: Jerarquía de Animales
  ```
  Animal (base)
    ├─ Mamífero
    │   ├─ Perro
    │   └─ Gato
    └─ Ave
        ├─ Loro
        └─ Aguila
  ```
  - Métodos virtuales `hacerSonido()` y `mostrarInfo()`
  - Cada clase tiene comportamiento específico

- **Ejercicio 3.2**: Sistema Bancario
  ```
  Cuenta (base)
    ├─ CuentaAhorro (con tasaInteres)
    └─ CuentaCorriente (con limiteDescubierto)
  ```
  - Operaciones: `depositar()`, `retirar()`
  - Generación de intereses
  - Gestión de sobregiros

### Nivel 4: Desafío Integral
- **Ejercicio 4.1**: Sistema de Universidades
  ```
  Persona (base)
    ├─ Estudiante (carrera, promedio, cursos)
    ├─ ProfesorUniversidad (especialidad, experiencia)
    └─ PersonalUniversidad (puesto, salario)
  ```
  - Clase anidada `Curso`
  - Composición con `vector<Curso>`
  - Métodos especiales: `calcularPromedioActual()`, `estaDisponible()`, `calcularSalarioMensual()`

## 🚀 Cómo Compilar y Ejecutar

### Opción 1: Programa Interactivo (main.exe)
```bash
g++ -Wall -Wextra -g3 main.cpp -o output/main.exe
./output/main.exe
```

Características:
- Menú interactivo donde seleccionar qué ejercicio ver
- Pruebas individuales por nivel
- Opción para ejecutar todos los ejercicios

### Opción 2: Pruebas Automáticas (test_all.exe)
```bash
g++ -Wall -Wextra -g3 test_all.cpp -o output/test_all.exe
./output/test_all.exe
```

Características:
- Ejecuta automáticamente todos los ejercicios
- Salida completa sin necesidad de interacción
- Ideal para verificar funcionamiento total

### Con el compilador de tu elección:
```bash
g++ -std=c++17 -Wall -Wextra -g3 main.cpp -o main.exe
clang++ -std=c++17 -Wall -Wextra main.cpp -o main.exe
```

## 📝 Características Implementadas

✅ **Encapsulamiento**: Atributos privados/protected en todas las clases  
✅ **Validaciones**: Todos los setters validan entrada de datos  
✅ **Herencia**: Simple y multinivel con inicialización correcta  
✅ **Polimorfismo**: Métodos virtuales con `override`  
✅ **Composición**: Relaciones entre objetos (Student-Cursos)  
✅ **Documentación**: Código bien comentado y organizado  
✅ **Manejo de errores**: Mensajes informativos en validaciones  
✅ **Formato de salida**: Información clara y estructurada

## 🔑 Conceptos Clave Implementados

### Getters y Setters
```cpp
string getNombre() const { return nombre; }
void setNombre(string n) { nombre = n; }
```

### Validaciones en Setters
```cpp
void setAno(int a) { 
    if (a >= 1886) ano = a; 
    else cout << "Error: Año inválido" << endl; 
}
```

### Constructores Parametrizados
```cpp
Vehiculo(string m, string mo, int a, double vm) { ... }
```

### Herencia y Override
```cpp
class Auto : public Vehiculo {
public:
    void mostrarInfo() const override { ... }
};
```

### Métodos Virtuales
```cpp
virtual void hacerSonido() const = 0;
```

### Composición
```cpp
class Estudiante : public Persona {
private:
    vector<Curso> cursos;
};
```

## 📊 Estadísticas

| Concepto | Cantidad |
|----------|----------|
| Clases Base | 6 |
| Clases Derivadas | 17 |
| Clases Totales | 23 |
| Métodos Virtuales | 15+ |
| Métodos Override | 12+ |
| Validaciones | 20+ |

## 💡 Ejemplos de Uso

### Ejercicio 1.1
```cpp
Vehiculo auto1("Toyota", "Corolla", 2023, 180);
auto1.mostrarInfo();
auto1.acelerar(20);
```

### Ejercicio 2.1
```cpp
Auto miAuto("Ford", "Mustang", 2023, 220, 4, "Gasolina");
miAuto.mostrarInfo();
```

### Ejercicio 3.1
```cpp
Perro perro("Rex", 5, 25, true);
perro.mostrarInfo();
perro.hacerSonido();  // "Rex ladra: ¡Guau guau!"
```

### Ejercicio 4.1
```cpp
Estudiante est("Luis", 20, "123456", "Ing. Sistemas", 4.2, 2);
Curso c1("POO-101", "Programación OO", 4, "Prof. García");
est.matricularCurso(c1);
est.verCalificaciones();
```

## ✨ Mejoras Implementadas

1. **Headers compartidos**: Todas las clases en `headers.h` para evitar redefiniciones
2. **Uso de `protected`**: Permite acceso en clases derivadas
3. **Métodos virtuales**: Implementados correctamente con `override`
4. **Validaciones robustas**: Comprobaciones en todos los setters
5. **Manejo de errores**: Mensajes claros para entradas inválidas
6. **Formato de salida**: Precisión de decimales y alineación

## 🎓 Rúbrica de Evaluación

Basada en los criterios del taller:

| Criterio | Puntos | Estado |
|----------|--------|--------|
| Encapsulamiento | 10 | ✅ |
| Getters y Setters | 20 | ✅ |
| Constructores | 10 | ✅ |
| Métodos de instancia | 20 | ✅ |
| Herencia | 20 | ✅ |
| Polimorfismo | 10 | ✅ |
| **Total** | **100** | **✅** |

## 📚 Recursos Útiles

- C++ Reference: https://en.cppreference.com/
- Encapsulamiento y acceso: public/private/protected
- Herencia: Sintaxis y constructores
- Polimorfismo: Funciones virtuales y override
- Composición: Relaciones de agregación

## 👨‍💻 Autor

Soluciones creadas para el taller de Programación Orientada a Objetos.  
Lenguaje: C++17  
Compilador: g++/clang++

---

**Nota**: Para Windows PowerShell, usar `.\output\main.exe`  
Para terminal Linux/Mac, usar `./output/main.exe`
