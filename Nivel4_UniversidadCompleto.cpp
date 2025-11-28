#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

/*
 * EJERCICIO 4.1: Sistema de Universidades - Desafío Integral
 * Demuestra herencia multinivel, composición y uso de colecciones.
 */

// Clase base: Persona
class Persona {
protected:
    string nombre;
    int edad;
    string cedula;

public:
    Persona(string n, int e, string c) {
        nombre = n;
        edad = (e > 0) ? e : 0;
        cedula = c;
    }

    virtual ~Persona() {}

    string getNombre() const { return nombre; }
    int getEdad() const { return edad; }
    string getCedula() const { return cedula; }

    void setNombre(string n) { nombre = n; }
    void setEdad(int e) { if (e > 0) edad = e; }
    void setCedula(string c) { cedula = c; }

    virtual void mostrarInfo() const {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Cédula: " << cedula << endl;
    }
};

// Clase anidada: Curso
class Curso {
private:
    string codigo;
    string nombre;
    int creditos;
    string profesor;

public:
    Curso(string cod, string nom, int cred, string prof) {
        codigo = cod;
        nombre = nom;
        creditos = (cred > 0) ? cred : 3;
        profesor = prof;
    }

    string getCodigo() const { return codigo; }
    string getNombre() const { return nombre; }
    int getCreditos() const { return creditos; }
    string getProfesor() const { return profesor; }

    void mostrarInfo() const {
        cout << "  - " << codigo << ": " << nombre << " (" << creditos 
             << " créditos) - Prof. " << profesor << endl;
    }
};

// Clase derivada: Estudiante
class Estudiante : public Persona {
private:
    string carrera;
    double promedio;
    int semestre;
    vector<Curso> cursos;

public:
    Estudiante(string n, int e, string c, string car, double prom, int sem)
        : Persona(n, e, c) {
        carrera = car;
        promedio = (prom >= 0 && prom <= 5.0) ? prom : 0;
        semestre = (sem > 0) ? sem : 1;
    }

    string getCarrera() const { return carrera; }
    double getPromedio() const { return promedio; }
    int getSemestre() const { return semestre; }

    void setCarrera(string car) { carrera = car; }
    void setPromedio(double prom) { if (prom >= 0 && prom <= 5.0) promedio = prom; }
    void setSemestre(int sem) { if (sem > 0) semestre = sem; }

    void matricularCurso(const Curso& curso) {
        cursos.push_back(curso);
        cout << "Estudiante " << nombre << " matriculado en: " << curso.getNombre() << endl;
    }

    void verCalificaciones() const {
        cout << "\nCalificaciones de " << nombre << ":" << endl;
        cout << "Carrera: " << carrera << endl;
        cout << "Semestre: " << semestre << endl;
        cout << "Promedio General: " << fixed << setprecision(2) << promedio << endl;
        cout << "Cursos Matriculados:" << endl;
        for (const auto& curso : cursos) {
            curso.mostrarInfo();
        }
    }

    double calcularPromedioActual() const {
        return promedio;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Estudiante ===" << endl;
        Persona::mostrarInfo();
        cout << "Carrera: " << carrera << endl;
        cout << "Semestre: " << semestre << endl;
        cout << fixed << setprecision(2);
        cout << "Promedio: " << promedio << endl;
        cout << "Cursos: " << cursos.size() << endl;
    }
};

// Clase derivada: Profesor
class Profesor : public Persona {
private:
    string especialidad;
    int anosExperiencia;
    int numeroEstudiantes;

public:
    Profesor(string n, int e, string c, string espec, int anos, int numEst)
        : Persona(n, e, c) {
        especialidad = espec;
        anosExperiencia = (anos >= 0) ? anos : 0;
        numeroEstudiantes = (numEst >= 0) ? numEst : 0;
    }

    string getEspecialidad() const { return especialidad; }
    int getAnosExperiencia() const { return anosExperiencia; }
    int getNumeroEstudiantes() const { return numeroEstudiantes; }

    void setEspecialidad(string espec) { especialidad = espec; }
    void setAnosExperiencia(int anos) { if (anos >= 0) anosExperiencia = anos; }
    void setNumeroEstudiantes(int num) { if (num >= 0) numeroEstudiantes = num; }

    bool estaDisponible(int horaDelDia) const {
        // Consideramos disponible de 8:00 a 17:00
        return (horaDelDia >= 8 && horaDelDia < 17);
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Profesor ===" << endl;
        Persona::mostrarInfo();
        cout << "Especialidad: " << especialidad << endl;
        cout << "Años de Experiencia: " << anosExperiencia << endl;
        cout << "Número de Estudiantes: " << numeroEstudiantes << endl;
    }

    void mostrarDisponibilidad(int hora) const {
        cout << "Profesor " << nombre << " a las " << hora << ":00 - ";
        if (estaDisponible(hora)) {
            cout << "Disponible" << endl;
        } else {
            cout << "No disponible" << endl;
        }
    }
};

// Clase derivada: Personal
class Personal : public Persona {
private:
    string puesto;
    string departamento;
    double salario;

public:
    Personal(string n, int e, string c, string pue, string depart, double sal)
        : Persona(n, e, c) {
        puesto = pue;
        departamento = depart;
        salario = (sal > 0) ? sal : 0;
    }

    string getPuesto() const { return puesto; }
    string getDepartamento() const { return departamento; }
    double getSalario() const { return salario; }

    void setPuesto(string pue) { puesto = pue; }
    void setDepartamento(string depart) { departamento = depart; }
    void setSalario(double sal) { if (sal > 0) salario = sal; }

    double calcularSalarioMensual() const {
        return salario;
    }

    double calcularSalarioAnual() const {
        return salario * 12;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Personal ===" << endl;
        Persona::mostrarInfo();
        cout << "Puesto: " << puesto << endl;
        cout << "Departamento: " << departamento << endl;
        cout << fixed << setprecision(2);
        cout << "Salario Mensual: $" << salario << endl;
        cout << "Salario Anual: $" << calcularSalarioAnual() << endl;
    }
};

// Función de prueba para ejercicio 4.1
void prueba41() {
    cout << "\n========== EJERCICIO 4.1: Sistema de Universidades ==========" << endl;

    // Crear personas
    Estudiante est1("Luis Rodriguez", 20, "1001234567", "Ingeniería en Sistemas", 4.2, 2);
    Profesor prof1("Dr. Juan Perez", 45, "1002345678", "Programación", 10, 80);
    Personal pers1("María García", 35, "1003456789", "Secretaria", "Admisión", 1500);

    // Mostrar información básica
    est1.mostrarInfo();
    prof1.mostrarInfo();
    pers1.mostrarInfo();

    // Crear cursos y matricular al estudiante
    cout << "\n--- Matrícula de Cursos ---" << endl;
    Curso c1("POO-101", "Programación Orientada a Objetos", 4, "Dr. Juan Perez");
    Curso c2("BD-102", "Bases de Datos", 3, "Dra. Ana López");
    Curso c3("WEB-103", "Desarrollo Web", 3, "Ing. Carlos López");

    est1.matricularCurso(c1);
    est1.matricularCurso(c2);
    est1.matricularCurso(c3);

    // Ver calificaciones del estudiante
    est1.verCalificaciones();

    // Calcular promedio del estudiante
    cout << "\nPromedio Actual del Estudiante: " << fixed << setprecision(2) 
         << est1.calcularPromedioActual() << endl;

    // Verificar disponibilidad del profesor
    cout << "\n--- Disponibilidad del Profesor ---" << endl;
    prof1.mostrarDisponibilidad(9);
    prof1.mostrarDisponibilidad(19);

    // Calcular salario del personal
    cout << "\n--- Cálculo de Salarios ---" << endl;
    cout << "Salario Mensual de " << pers1.getNombre() << ": $" 
         << fixed << setprecision(2) << pers1.calcularSalarioMensual() << endl;
    cout << "Salario Anual de " << pers1.getNombre() << ": $" 
         << pers1.calcularSalarioAnual() << endl;
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     prueba41();
//     return 0;
// }
