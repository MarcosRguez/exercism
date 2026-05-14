=begin
Write your code for the 'Simple Linked List' exercise in this file. Make the tests in
`simple_linked_list_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/simple-linked-list` directory.
=end

class Element
  attr_accessor :datum, :next

  def initialize(datum)
    @datum = datum
    @next = nil
  end
end

class SimpleLinkedList
  def initialize(elements = [])
    @head = nil
    elements.each { |datum| push(Element.new(datum)) } if elements.is_a?(Enumerable)
  end

  def push(element)
    element.next = @head
    @head = element
    return self
  end

  def pop
    return nil if empty?
    popped_element = @head
    @head = @head.next
    return popped_element
  end

  def to_a
    array = []
    current = @head
    while current
      array << current.datum
      current = current.next
    end
    return array
  end

  def reverse!
    prev = nil
    current = @head
    while current
      next_element = current.next
      current.next = prev
      prev = current
      current = next_element
    end
    @head = prev
    return self
  end

  private

  def empty?
    return @head.nil?
  end
end