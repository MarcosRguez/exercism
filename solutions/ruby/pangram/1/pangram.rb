=begin
Write your code for the 'Pangram' exercise in this file. Make the tests in
`pangram_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/pangram` directory.
=end

class Pangram
  def self.pangram?(input)
    if(input.empty?)
      return false
    end
    alphabet = ('a'..'z').to_a
    letters_in_sentence = sentence.downcase.chars.uniq
    (alphabet - letters_in_sentence).empty?
  end
end
