=begin
Write your code for the 'Complex Numbers' exercise in this file. Make the tests in
`complex_numbers_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/complex-numbers` directory.
=end

class ComplexNumber
	attr_reader :real, :imaginary
  def initialize(real = 0, imaginary = 0)
    @real = real
    @imaginary = imaginary
  end

  def +(rhs)
    return ComplexNumber.new(@real + rhs.real, @imaginario + rhs.imaginary)
  end

  def -(rhs)
    return ComplexNumber.new(@real - rhs.real, @imaginario - rhs.imaginary)
  end

  def *(rhs)
    return ComplexNumber.new(
             @real * rhs.real - @imaginario * rhs.imaginary,
             @real * rhs.imaginary + @imaginario * rhs.real
           )
  end

  def /(rhs)
    return ComplexNumber.new(
             (@real * rhs.real + @imaginary * rhs.imaginary) / (rhs.real * rhs.real + rhs.imaginary * rhs.imaginary),
             (@imaginary * rhs.real - @real * rhs.imaginary) / (rhs.real * rhs.real + rhs.imaginary * rhs.imaginary)
           )
  end

	def abs
    return Math.sqrt(@real**2 + @imaginary**2)
  end

  def conjugate
    return ComplexNumber.new(@real, -@imaginary)
  end

  def exp
    e_to_real = Math.exp(@real)
    real_part = e_to_real * Math.cos(@imaginary)
    imaginary_part = e_to_real * Math.sin(@imaginary)
    return ComplexNumber.new(real_part, imaginary_part)
  end

  def ==(other)
    return @real == other.real && @imaginary == other.imaginary
  end

  def to_s
    return "(#{@real}, #{@imaginary})"
  end
end
