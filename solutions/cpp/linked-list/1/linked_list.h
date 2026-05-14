#pragma once

#include <stdexcept>

namespace linked_list {

template <typename T>
struct Nodo {
	T valor;
	Nodo* siguiente{nullptr};
	Nodo* anterior{nullptr};
};

template <typename T>
class List {
 public:
	void push(const T&);
	T pop();
	T shift();
	void unshift(const T&);
	int count() const;
	void erase(const T&);

 private:
	Nodo<T>* cabeza{nullptr};
	Nodo<T>* cola{nullptr};
};

template <typename T>
void List<T>::push(const T& elemento) {
	if (this->cola == nullptr) {
		this->cola = new Nodo<T>;
		this->cola->valor = elemento;
		this->cabeza = this->cola;
	} else {
		this->cola->siguiente = new Nodo<T>;
		this->cola->siguiente->anterior = this->cola;
		this->cola = this->cola->siguiente;
		this->cola->valor = elemento;
	}
}

template <typename T>
T List<T>::pop() {
	if (this->cola == nullptr) { throw std::runtime_error{"cola vacía"}; }
	T temp{this->cola->valor};
	if (this->cola->anterior == nullptr) {
		delete this->cola;
		this->cola = nullptr;
		this->cabeza = nullptr;
	} else {
		this->cola = this->cola->anterior;
		delete this->cola->siguiente;
		this->cola->siguiente = nullptr;
	}
	return temp;
}

template <typename T>
T List<T>::shift() {
	T temp{this->cabeza->valor};
	Nodo<T>* nodo{this->cabeza};
	this->cabeza = this->cabeza->siguiente;
	if (this->cabeza == nullptr) {
		this->cola = nullptr;
	} else {
		this->cabeza->anterior = nullptr;
	}
	delete nodo;
	return temp;
}

template <typename T>
void List<T>::unshift(const T& valor) {
	if (this->cabeza == nullptr) {
		this->cabeza = new Nodo<T>;
	} else {
		this->cabeza->anterior = new Nodo<T>;
		this->cabeza->anterior->siguiente = this->cabeza;
		this->cabeza = this->cabeza->anterior;
	}
	this->cabeza->valor = valor;
}

template <typename T>
int List<T>::count() const {
	int resultado{0};
	Nodo<T>* temp{this->cabeza};
	while (temp != nullptr) {
		resultado++;
		temp = temp->siguiente;
	}
	return resultado;
}

template <typename T>
void List<T>::erase(const T& valor) {
	Nodo<T>* temp{this->cabeza};
	while (temp != nullptr) {
		if (temp->valor == valor) {
			if (temp == this->cabeza) {
				this->cabeza = temp->siguiente;
				if (this->cabeza == nullptr) {
					this->cola = nullptr;
				} else {
					this->cabeza->anterior = nullptr;
				}
			} else if (temp == this->cola) {
				this->cola = temp->anterior;
				if (this->cola == nullptr) {
					this->cabeza = nullptr;
				} else {
					this->cola->siguiente = nullptr;
				}
			} else {
				temp->anterior->siguiente = temp->siguiente;
				temp->siguiente->anterior = temp->anterior;
			}
			delete temp;
			break;
		}
		temp = temp->siguiente;
	}
}

} // namespace linked_list