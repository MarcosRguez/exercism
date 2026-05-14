=begin
Write your code for the 'Difference Of Squares' exercise in this file. Make the tests in
`difference_of_squares_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/difference-of-squares` directory.
=end

class Squares
	def initialize(num)
		@num = num
	end

	def square_of_sum
		return (1..@num).sum ** 2
	end

	def sum_of_squares
		return (1..@num).sum { |n| n ** 2 }
	end

	def difference
		return square_of_sum - sum_of_squares
	end
end