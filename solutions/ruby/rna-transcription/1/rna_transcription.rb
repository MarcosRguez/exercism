=begin
Write your code for the 'Rna Transcription' exercise in this file. Make the tests in
`rna_transcription_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/rna-transcription` directory.
=end

class Complement
  def self.of_dna(cadena)
    resultado = []
    cadena.each_char do |i|
      case i
      when 'C'
        resultado << 'G'
      when 'G'
        resultado << 'C'
      when 'T'
        resultado << 'A'
      when 'A'
        resultado << 'U'
      else
        # If there is an invalid character, return an empty string or handle it as needed
        return ''
      end
    end
    return resultado.join('')
  end
end