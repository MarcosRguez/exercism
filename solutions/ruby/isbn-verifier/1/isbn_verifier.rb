=begin
Write your code for the 'ISBN Verifier' exercise in this file. Make the tests in
`isbn_verifier_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/isbn-verifier` directory.
=end

class IsbnVerifier
  def self.valid?(isbn)
    # Elimina guiones del ISBN
    isbn = isbn.delete('-')
    # Verifica que la longitud del ISBN sea 10
    return false unless isbn.length == 10
    # Verifica que los primeros 9 caracteres sean dígitos
    return false unless isbn[0..8].match?(/^\d{9}$/)
    # Verifica que el último carácter sea un dígito o 'X'
    return false unless isbn[-1].match?(/^\d|X$/)
    # Calcula la suma ponderada de los primeros 9 dígitos
    sum = 0
    isbn[0..8].chars.each_with_index do |char, index|
      sum += char.to_i * (10 - index)
    end
    # Agrega el valor del dígito de control
    check_digit = isbn[-1] == 'X' ? 10 : isbn[-1].to_i
    sum += check_digit
    # Verifica si la suma es divisible por 11
    sum % 11 == 0
  end
end