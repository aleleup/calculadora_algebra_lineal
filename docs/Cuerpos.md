# Cuerpos (Fields en inglés):
Si bien ya existe una implementación en cmath con mejor manejo de errores, consideré que sería bueno practicar la syntaxis del lenguaje en estas estructuras.

## Complejos ($ \mathbb{C} $):
* Atributos:
    - realComp, imaginaryComp: representan los componentes de la suma compleja $z=a+bi$
    - argument, r: representan los componentes de la forma trigométrica $z=r(cos(\theta)+ isen(\theta)) $

    - como $z=a+bi = r(cos(\theta)+ isen(\theta))\implies r = \sqrt(a^2 + b^2) \land \theta=arccos(a/r)$ pues $a = rcos(\theta)$.

    - Por esa razón, el constructor solo toma la parte real y la parte imaginaria del número a representar.

* Métodos:
    - Operaciones:
        - Todos toman como referencia un complejo y/o devuelven otro nuevo
        - "+":
            - Devuelve otro complejo con la suma de sus componentes
        - "-": análogo
        - "*": 
            - Devuelve otro complejo con el producto: $(a+bi) * (c+di) = (ac-bd) +(ad-bc)i$
        - "/": 
            $z_1=e^\theta\ ^i; z_1=e^\lambda\ ^i \implies z_1/z_2 = e(^\theta- ^\lambda) ^i $
        - toConjugate: Conjuga el complejo.
    - Getters
