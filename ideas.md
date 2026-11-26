# Calculadora de Algebra lineal:

Proyecto para aprender C++ y aplicar el conocimiento dado en el curso de álgebra lineal del DM-UBA.

- Frontend: CLI, interpretar el texto pasado en el usuario y hacer las llamadas a los servicios correctos
- Backend: Calculadora de álgebra lineal. Prop y atributos de espacios vectoriales, vectores, matrices, monomorfismos, etc.
- CLI se instancia con alc
- Cuerpos: $ \mathbb{K} = \mathbb{Z/pZ, R, C}$ y a futuro pienso como difereciar $ \mathbb{Q}$ de $ \mathbb{R}$
- Implementar cada elemento escalar como objeto.
  - Métodos de suma, producto, potencia.
  - Para $ \mathbb{C}$ el conjugado, interpretar en forma trigonométrica y euiler

- Vectores como tiras de numeron es $ \mathbb{K^n}$, el usuario debe interpretar lo que signifiquen esas cordenadas.

Idea: enscasillar en variables a los distintos elementos con los que se pueda trabajar. Cada uno de estos elementos tiene propiedades que a partir de comandos del cli se puedan calcular. Me gustaría en una misma ejecución poder mantener distintas "sesiones".Cada sesión es equivalente a un espacio vectorial, antes de arrancar a definir vectores o sub-ev se debe seleccionar en que K-espacio estamos. $ \mathbb{V} = \mathbb{(Z/pZ)^n, R^n, C^n}$.

Ahora listo cada elemento junto con sus métodos:

- Vectores (vec):
  - Guardarlas en variables;
  - Evaluar si pertenecen a un espacio;

- Transformaciones lineales (Solo representación matricial) (hom de homomorfísmo/homomorphism):
  - Se debe indicar una base
  - Nucleo e Imagen
  - hereda operaciones de Matrices
- Matrices (Elemento abstacto) (matrix):
  - determinante
  - Traza
  - Polinomio característico y minimal
  - Es diagonalizable
  - Potencias (diagonalizando o con jordan)
  - Matrices en bloques
- Sub-ev (linear-space):
  - Definida como lista de generadores (No necesariamente l.i);
  - Extracción de bases;
  - Suma entre ev;
  - Intersección entre ev;

* Textos en español e inglés configurables, instrucciones puramente en inglés para evitar confusiones con el género gramatical, acentos y mejorar las abreviaciones.

* Incluir help para ayudar con los formas de usar la herramienta

## Acciones:

### Crear un espacio:
- Antes de arrancar a cargar elementos se tiene que definir cual es el universo.
- Formulario que carga antes de tener espacios o estando en uno.
- `new` indica que se quiere instanciar un nuevo elemento
- `space` indica que es un espacio vectorial, luego de pasar un identificador arranca el formilario
- Idea de formulario
```
    -> new space V

        Select a field for V: 
            0: F_p (Z/pZ)
            1: R
            2: C
    ->    1
        // Si 0 -> tiene que elegir un número primo (Tengo que tener precargados los primeros 1000 a ver si seleccionó número primo)

        Select dimension: 3
```
---
### Listar elementos:
- Comando `list` para listar varios elementos, entre ellos espacios:
```
-> list space
{R^3, C^7, ...}
-> list vector
{v1, v2, w1,...}

```
---
### Cambiar entre espacios
- Con la lista de sub-espacios, si el usuario quiere puede pasar a distintos espacios pre-cargados o recién creados
- Al cambiar, en vez de tener en memoria los datos de cada sub-ev, se guardan los datos actuales en disco (De alguna manera) y se cargan los datos del sub espacio actual.
```
-> go-to C^7
Successfully changed to C^7
-> go-to C^6
Already in C^7
-> go-to F_5^8
F_5^8 Not in options.
```
---
### Definir elementos:
- Se definene la creación del elemento con la instrucción `new`;
- seguido de la entidad a definir: `vec, mat, hom, ls`;
- Luego acompaña el nombre de la variable. Tiene sus libertades, pero debe arrancar con un caracter alfabético y no puede contener caracteres especiales. A su vez no debe poder redefinir una variable ya creada;
- Un `=` indicando la relación entre la etiqueta y el elemento en sí
- Notación correcta (a definir) para cada entidad;

```
new vec v1 = ...
new mat A = ...
new hom f = ...
new linear-space S = ...
```
- El programa debe:
    - Lograr separar cada palabra: ['new', 'tipo', 'etiqueta', '=', 'valor'];
    - Validar que el formato sea el correcto: 
        1) Encontrar a new en la lista de comandos
        2) Luego de `new` se indica el tipo, que debe estar en la lista de tipos
        3) Luego de tipo se debe indicar una etiqueta que no puede estar ya en uso para ningún objeto, así como no se deben usar las palabras reservadas para comandos
        4) Luego de etiqueta es obligatorio el simbolo =
        5) Se instancia el objeto correspondiente a 'tipo' con el 'valor'. Este debe pasar cumplir con los estandares de instanciación.
    - Si falla en alguno de estos pasos renderizar la causa concreta con mensaje típico (Ej: label `ejemplo` reserved as command)  

---
### Mostrar el valor de elementos:
- comando `print` para indicar que se desea mostrar el valor de la etiqueta 
```
-> list vectors
{v1, v2, v3}
-> print v1
(1,2,3)
```
---
### Cambiar el valor de variables:
- Dado un objeto lineal ya definido y guardado en una variable, el nombre de su etiqueta queda asociado al valor. No se puede redefinir una variable con un mismo nombre.
- Si se desea cambiar el valor (no el tipo) de una etiqueta, se usa el comando `mut`
```
-> list vectors
{v1, v2, v3}
-> print v1
(1,2,3)
mut v1 = (1,4,3)
```
- No está permitido mutar de tipos:
```
-> list vectors
{v1, v2, v3}

-> list hom
{f1, f2, f3}

-> mut f1 = (1,2,3)
// Error...
```
- Para lograr algo así se debe borrar la variable y definirla con el tipo y valor deseados
---
### Borrar etiquetas:
- comando `drop` seguido de alguna variable para liberarla:
```
-> list vectors
{v1, v2, v3}

-> drop v1
vector v1 dropped

-> list vectors
{v2, v3}

```
--- 
### Getters
- Cada objeto tiene un set de propiedades que se pueden obtener a partir de su tipo y de sus condiciones
- Aún queda mucho que definir pero dejo algunas ideas:
```
-> new matrix A = //Notación matriz
-> new matrix B = //Notación matriz
-> A + B
-> A*B
-> is_gl(A) // pertenece a GL / es inversible
-> det(A)
-> eigen_val(A) // Cálculo de autovalores
-> eigen_vec(A) // Cálculo de autovalores
-> trace(A) // traza
-> to_jordan(A) // Matriz de jordan asociada
-> power(A, n) // A^n usando la matriz de jordan
-> is_diagonalizable(A) // Evalua si A es o no diagonalizable
-> diagonalize(A) // Obtiene matriz diagonal asociada.
// Continuar


```