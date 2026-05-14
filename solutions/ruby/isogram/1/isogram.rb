=begin
Write your code for the 'Isogram' exercise in this file. Make the tests in
`isogram_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/isogram` directory.
=end

class Isogram
  def self.isogram?(input)
    cleaned_input = input.downcase.gsub(/[^a-z]/, '')
    cleaned_input.chars.uniq.length == cleaned_input.length
  end
end