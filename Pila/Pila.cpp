#include "MyStack.h"

void imprimirEstado(Stack*);

int main()
{
	URL google = URL("http://www.google.es");
	URL makigas = URL("http://www.makigas.es");
	Stack* pila = new MyStack();
	imprimirEstado(pila);

	pila->push(google);
	imprimirEstado(pila);

	pila->push(makigas);
	imprimirEstado(pila);

	cout << endl << "Sacando elementos de la pila: " << endl;
	while (!pila->isEmpty()) {
		imprimirEstado(pila);
		pila->pop();
	}
	delete pila;

	cout << endl << endl;
	system("pause");
	return 0;
}

void imprimirEstado(Stack* pila) {
	if (pila->isEmpty())
		cout << "Pila vacia." << endl;
	else
		cout << "Longitud: " << pila->leng() << ". Top: " << pila->get().getUrl() << endl;
}
