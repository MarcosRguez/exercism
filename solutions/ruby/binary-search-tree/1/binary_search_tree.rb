=begin
Write your code for the 'Binary Search Tree' exercise in this file. Make the tests in
`binary_search_tree_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/binary-search-tree` directory.
=end

class Bst
  def initialize(data)
    @data = data
    @left = nil
    @right = nil
  end

  def data
    return @data
  end

  def insert(data)
    if data <= @data
      if @left.nil?
        @left = Bst.new(data)
      else
        @left.insert(data)
      end
    else
      if @right.nil?
        @right = Bst.new(data)
      else
        @right.insert(data)
      end
    end
  end

  def each(&block)
    return to_enum(:each) unless block_given?
    @left.each(&block) if @left
    block.call(@data)
    @right.each(&block) if @right
  end

  attr_accessor :data, :left, :right
end
