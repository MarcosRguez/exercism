=begin
Write your code for the 'Matching Brackets' exercise in this file. Make the tests in
`matching_brackets_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/matching-brackets` directory.
=end

class Brackets
  PAIRS = { "]" => "[", "}" => "{", ")" => "(" }.freeze

  def self.paired?(string)
    stack = []
    string.each_char do |char|
      if PAIRS.values.include?(char)
        stack.push(char)
      elsif PAIRS.keys.include?(char)
        return false if stack.empty? || stack.pop != PAIRS[char]
      end
    end
    return stack.empty?
  end
end
