=begin
Write your code for the 'Linked List' exercise in this file. Make the tests in
`linked_list_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/linked-list` directory.
=end

class Deque
  def initialize()
    @cabeza = nil
    @cola = nil
  end

  def push(valor)
    nodo = Nodo.new(valor)
    if @cabeza.nil?
      @cabeza = nodo
      @cola = nodo
    else
      @cola.siguiente = nodo
      nodo.anterior = @cola
      @cola = nodo
    end
  end

  def pop
    valor = @cola.valor
    if @cola.anterior.nil?
      @cabeza = nil
      @cola = nil
    else
      @cola = @cola.anterior
      @cola.siguiente = nil
    end
    return valor
  end

  def shift
    valor = @cabeza.valor
    if @cabeza.siguiente.nil?
      @cabeza = nil
      @cola = nil
    else
      @cabeza = @cabeza.siguiente
      @cabeza.anterior = nil
    end
    return valor
  end

  def unshift(valor)
    nodo = Nodo.new(valor)
    if @cabeza.nil?
      @cabeza = nodo
      @cola = nodo
    else
      @cabeza.anterior = nodo
      nodo.siguiente = @cabeza
      @cabeza = nodo
    end
  end

  private

  class Nodo
    attr_accessor :valor, :siguiente, :anterior

    def initialize(valor)
      @valor = valor
      @siguiente = nil
      @anterior = nil
    end
  end

  attr_reader :cabeza, :cola
end
