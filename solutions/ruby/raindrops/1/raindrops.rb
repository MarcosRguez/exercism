=begin
Write your code for the 'Raindrops' exercise in this file. Make the tests in
`raindrops_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/raindrops` directory.
=end

class Raindrops
  def self.convert(número)
    resultado = ""
    if número % 3 == 0
      resultado.concat("Pling")
    end
    if número % 5 == 0 
      resultado.concat("Plang")
    end
    if número % 7 == 0 
      resultado.concat("Plong")
    end
    if resultado.empty?
      resultado = número.to_s
    end
    return resultado
  end
end
