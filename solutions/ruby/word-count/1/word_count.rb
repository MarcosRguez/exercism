=begin
Write your code for the 'Word Count' exercise in this file. Make the tests in
`word_count_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/word-count` directory.
=end

class Phrase
	def initialize(str)
		@str = str
	end	

	def word_count
		words = @str.downcase.scan(/\b[\w']+\b/)
    counts = Hash.new(0)
    words.each { |word| counts[word] += 1 }
    return counts
	end
end