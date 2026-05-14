=begin
Write your code for the 'Nth Prime' exercise in this file. Make the tests in
`nth_prime_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/nth-prime` directory.
=end
require "prime"

class Prime
  def self.nth(n)
    raise ArgumentError, "There is no zeroth prime" if n == 0
    return Prime.first(n).last
  end
end
