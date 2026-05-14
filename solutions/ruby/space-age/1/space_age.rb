=begin
Write your code for the 'Space Age' exercise in this file. Make the tests in
`space_age_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/space-age` directory.
=end

class SpaceAge
  def initialize(num)
    @num = num
  end

  def on_earth
    return @num / 31_557_600.0
  end

  def on_jupiter
    return @num / (31_557_600.0 * 11.862615)
  end

  def on_mercury
    return @num / (31_557_600.0 * 0.2408467)
  end

  def on_venus
    return @num / (31_557_600.0 * 0.61519726)
  end

  def on_uranus
    return @num / (31_557_600.0 * 84.016846)
  end

  def on_neptune
    return @num / (31_557_600.0 * 164.79132)
  end

  def on_saturn
    return @num / (31_557_600.0 * 29.447498)
  end

  def on_mars
    return @num / (31_557_600.0 * 1.8808158)
  end
end
