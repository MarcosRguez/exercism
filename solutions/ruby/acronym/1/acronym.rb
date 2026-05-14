=begin
Write your code for the 'Acronym' exercise in this file. Make the tests in
`acronym_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/acronym` directory.
=end

class Acronym
  def self.abbreviate(str)
    # Dividir la frase en palabras utilizando espacios y caracteres de puntuación como delimitadores
    words = str.split(/[\s\-]/).reject(&:empty?)
    # Tomar la primera letra de cada palabra, convertirla a mayúscula y unirlas en un string
    words.map { |word| word[0].upcase }.join
  end
end