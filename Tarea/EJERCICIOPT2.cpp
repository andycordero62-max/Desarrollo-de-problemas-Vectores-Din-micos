#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Empleado {
    string nombre;
    int id;
    float salario;
    string departamento;
};

void agregarEmpleado(vector<Empleado>& lista) {
    Empleado emp;
    cout << "Registrar Nuevo Empleado" << endl;
    cout << "ID (Numero de identificacion): ";
    cin >> emp.id;
    cin.ignore();
    cout << "Nombre completo: ";
    getline(cin, emp.nombre);
    cout << "Salario (Bs.): ";
    cin >> emp.salario;
    cin.ignore();
    cout << "Departamento (ej. Sistemas, Contabilidad): ";
    getline(cin, emp.departamento);

    lista.push_back(emp);
    cout << "¡Empleado agregado exitosamente!\n" << endl;
}

void mostrarEmpleados(const vector<Empleado>& lista) {
    if (lista.empty()) {
        cout << "\nNo hay empleados registrados en el sistema." << endl;
        return;
    }
    for (const auto& emp : lista) {
        cout << "ID: " << emp.id
             << " | Nombre: " << emp.nombre
             << " | Salario: Bs. " << emp.salario
             << " | Depto: " << emp.departamento << endl;
    }
}

void buscarEmpleadoPorID(const vector<Empleado>& lista, int idBuscar) {
    bool encontrado = false;
    for (const auto& emp : lista) {
        if (emp.id == idBuscar) {
            cout << "\n[Empleado Encontrado]" << endl;
            cout << "Nombre: " << emp.nombre << endl;
            cout << "Salario: Bs. " << emp.salario << endl;
            cout << "Departamento: " << emp.departamento << endl;
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "\nError: No se encontro ningun empleado con el ID " << idBuscar << "." << endl;
    }
}

void actualizarSalario(vector<Empleado>& lista, int idBuscar, float nuevoSalario) {
    bool actualizado = false;
    for (auto& emp : lista) {
        if (emp.id == idBuscar) {
            emp.salario = nuevoSalario;
            cout << "\n¡Salario actualizado con exito para " << emp.nombre << "!" << endl;
            actualizado = true;
            break;
        }
    }
    if (!actualizado) {
        cout << "Error: No se pudo actualizar. ID " << idBuscar << " no encontrado." << endl;
    }
}

void eliminarEmpleado(vector<Empleado>& lista, int idEliminar) {
    auto it = find_if(lista.begin(), lista.end(), [idEliminar](const Empleado& emp) {
        return emp.id == idEliminar;
    });

    if (it != lista.end()) {
        lista.erase(it);
        cout << "Empleado con ID " << idEliminar << " eliminado correctamente!" << endl;
    } else {
        cout << "Error: El ID " << idEliminar << " no existe en el registro." << endl;
    }
}

void calcularSalarioPromedio(const vector<Empleado>& lista) {
    if (lista.empty()) {
        cout << "El salario promedio es Bs. 0 (No hay empleados)." << endl;
        return;
    }
    float suma = 0;
    for (const auto& emp : lista) {
        suma += emp.salario;
    }
    cout << "El salario promedio de la empresa es: Bs. " << (suma / lista.size()) << endl;
}

void contarEmpleadosPorDepartamento(const vector<Empleado>& lista, const string& deptoBuscar) {
    int contador = 0;
    for (const auto& emp : lista) {
        if (emp.departamento == deptoBuscar) {
            contador++;
        }
    }
    cout << "Total de empleados en el departamento de '" << deptoBuscar << "': " << contador << endl;
}

void mostrarEmpleadosConSalarioMayor(const vector<Empleado>& lista, float salarioMinimo) {
    cout << "Salario de empleados mayor a Bs." << salarioMinimo << "" << endl;
    bool alguno = false;
    for (const auto& emp : lista) {
        if (emp.salario > salarioMinimo) {
            cout << "- " << emp.nombre << " (Bs. " << emp.salario << ")" << endl;
            alguno = true;
        }
    }
    if (!alguno) {
        cout << "Ningun empleado supera el salario ingresado." << endl;
    }
}

bool ordenarPorSalarioAscendente(const Empleado& a, const Empleado& b) {
    return a.salario < b.salario;
}

void empleadoConSalarioMaximo(const vector<Empleado>& lista) {
    if (lista.empty()) {
        cout << "\nNo hay empleados registrados." << endl;
        return;
    }

    Empleado maxEmp = lista[0];
    for (size_t i = 1; i < lista.size(); i++) {
        if (lista[i].salario > maxEmp.salario) {
            maxEmp = lista[i];
        }
    }
    cout << "\n[Empleado con el Salario Mas Alto]" << endl;
    cout << "Nombre: " << maxEmp.nombre << " | ID: " << maxEmp.id
         << " | Salario: Bs. " << maxEmp.salario << " | Depto: " << maxEmp.departamento << endl;
}

int main() {
    vector<Empleado> listaEmpleados = {
        {"Fernando ando", 101, 5500.0, "Sistemas"},
        {"Ana Choquecolquetalola", 102, 4200.0, "Contabilidad"},
        {"Carlos el mas capito, 103, 6800.0, "Sistemas"}
    };

    int opcion;
    do {
        cout << "       SISTEMA DE GESTION DE EMPLEADOS       " << endl;
        cout << "1. Agregar Empleado" << endl;
        cout << "2. Mostrar Todos los Empleados" << endl;
        cout << "3. Buscar Empleado por ID" << endl;
        cout << "4. Actualizar Salario" << endl;
        cout << "5. Eliminar Empleado (find_if)" << endl;
        cout << "6. Calcular Salario Promedio" << endl;
        cout << "7. Contar Empleados por Departamento" << endl;
        cout << "8. Filtrar por Salario Minimo" << endl;
        cout << "9. Ordenar Empleados por Salario" << endl;
        cout << "10. Ver Empleado con Salario Maximo" << endl;
        cout << "11. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion) {
            case 1:
                agregarEmpleado(listaEmpleados);
                break;
            case 2:
                mostrarEmpleados(listaEmpleados);
                break;
            case 3: {
                int id;
                cout << "Ingrese el ID a buscar: ";
                cin >> id;
                buscarEmpleadoPorID(listaEmpleados, id);
                break;
            }
            case 4: {
                int id;
                float nuevoSueldo;
                cout << "Ingrese el ID del empleado: ";
                cin >> id;
                cout << "Ingrese el nuevo salario: ";
                cin >> nuevoSueldo;
                actualizarSalario(listaEmpleados, id, nuevoSueldo);
                break;
            }
            case 5: {
                int id;
                cout << "Ingrese el ID del empleado a eliminar: ";
                cin >> id;
                eliminarEmpleado(listaEmpleados, id);
                break;
            }
            case 6:
                calcularSalarioPromedio(listaEmpleados);
                break;
            case 7: {
                string depto;
                cin.ignore();
                cout << "Ingrese el nombre del departamento: ";
                getline(cin, depto);
                contarEmpleadosPorDepartamento(listaEmpleados, depto);
                break;
            }
            case 8: {
                float minSueldo;
                cout << "Ingrese el salario minimo para el filtro: ";
                cin >> minSueldo;
                mostrarEmpleadosConSalarioMayor(listaEmpleados, minSueldo);
                break;
            }
            case 9:
                sort(listaEmpleados.begin(), listaEmpleados.end(), ordenarPorSalarioAscendente);
                cout << "Lista ordenada por salario de menor a mayor!" << endl;
                mostrarEmpleados(listaEmpleados);
                break;
            case 10:
                empleadoConSalarioMaximo(listaEmpleados);
                break;
            case 11:
                cout << "Saliendo del sistema..." << endl;
                break;
            default:
                cout << "Opcion invalida. Intente de nuevo." << endl;
        }
    } while (opcion != 11);

    return 0;
}
