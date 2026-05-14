=begin
Write your code for the 'Clock' exercise in this file. Make the tests in
`clock_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/clock` directory.
=end

class Clock
  attr_reader :hour, :minute

  def initialize(hour: 0, minute: 0)
    @hour = hour
    @minute = minute
    normalize_time
  end

  def to_s
    format('%02d:%02d', @hour, @minute)
  end

  def +(other)
    Clock.new(hour: @hour + other.hour, minute: @minute + other.minute)
  end

  def -(other)
    Clock.new(hour: @hour - other.hour, minute: @minute - other.minute)
  end

  def ==(other)
    to_s == other.to_s
  end

  private

  def normalize_time
    # Primero normalizamos los minutos
    @hour += @minute / 60
    @minute %= 60

    # Luego normalizamos las horas
    @hour %= 24

    # Si los minutos son negativos, ajustamos
    if @minute < 0
      @minute += 60
      @hour -= 1
    end

    # Si las horas son negativas, ajustamos
    @hour += 24 if @hour < 0
  end
end