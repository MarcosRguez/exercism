=begin
Write your code for the 'Rotational Cipher' exercise in this file. Make the tests in
`rotational_cipher_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/rotational-cipher` directory.
=end

class RotationalCipher
  def self.rotate(input, key)
    input.chars.map do |char|
      if char.match(/[a-z]/)
        ((char.ord - 'a'.ord + key) % 26 + 'a'.ord).chr
      elsif char.match(/[A-Z]/)
        ((char.ord - 'A'.ord + key) % 26 + 'A'.ord).chr
      else
        char
      end
    end.join
  end
end