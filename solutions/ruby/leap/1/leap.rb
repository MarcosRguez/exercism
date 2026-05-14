=begin
Write your code for the 'Leap' exercise in this file. Make the tests in
`leap_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/leap` directory.
=end

class Year
  def self.leap?(año)
    resultado = false;
    if año % 4 == 0 then resultado = true; end
    if año % 100 == 0 && año % 400 != 0 then resultado = false; end
    return resultado;
  end
end
