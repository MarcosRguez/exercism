=begin
Write your code for the 'Complex Numbers' exercise in this file. Make the tests in
`complex_numbers_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/complex-numbers` directory.
=end

class ComplexNumber
  attr_reader :real
  attr_reader :imaginary

  def initialize(real, imaginary = 0)
    @real = real;
    @imaginary = imaginary;
  end

  def abs
    return Math.sqrt(@real ** 2 + @imaginary ** 2);
  end

  def conjugate
    return ComplexNumber.new(@real, -@imaginary);
  end

  def +(rhs)
    return ComplexNumber.new(
      real + rhs.real,
      imaginary + rhs.imaginary
    );
  end

  def -(rhs)
    return ComplexNumber.new(
      real - rhs.real,
      imaginary - rhs.imaginary
    );
  end

  def *(rhs)
    return ComplexNumber.new(
      real * rhs.real - imaginary * rhs.imaginary,
      imaginary * rhs.real + rhs.imaginary * real
    );
  end

  def /(rhs)
    factor = (rhs.real ** 2 + rhs.imaginary ** 2).to_f

    return ComplexNumber.new(
      (real * rhs.real + imaginary * rhs.imaginary) / factor,
      (imaginary * rhs.real - rhs.imaginary * real) / factor
    );
  end

  def ==(rhs)
    return (self - rhs).abs < 1e-15;
  end

  def exp
    return ComplexNumber.new(Math::E ** real) * ComplexNumber.new(Math.cos(imaginary), Math.sin(imaginary));
  end
end
