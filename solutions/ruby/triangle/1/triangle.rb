=begin
Write your code for the 'Triangle' exercise in this file. Make the tests in
`triangle_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/triangle` directory.
=end

class Triangle
	attr_reader :sides

	def initialize(sides)
		@sides = sides
	end

	def equilateral?
		sides.uniq.length == 1 && valid_triangle?
	end

	def isosceles?
		sides.uniq.length <= 2 && valid_triangle?
	end

	def scalene?
		sides.uniq.length == 3 && valid_triangle?
	end

	private

	def valid_triangle?
		a, b, c = sides.sort
		a + b > c
	end
end
