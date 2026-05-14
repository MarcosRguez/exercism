=begin
Write your code for the 'Bowling' exercise in this file. Make the tests in
`bowling_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/bowling` directory.
=end

class Game
  class BowlingError < StandardError; end

  def initialize
    @rolls = []
    @current_roll = 0
  end

  def roll(pins)
    raise BowlingError if pins < 0 || pins > 10
    raise BowlingError if @rolls.length >= 21
    if @current_roll.odd? && @rolls[@current_roll - 1] + pins > 10 && !strike_bonus_roll?
      raise BowlingError
    end

    @rolls << pins
    @current_roll += 1
  end

  def score
    raise BowlingError if @rolls.empty? || incomplete_game?
    
    total_score = 0
    roll_index = 0

    10.times do
      if strike?(roll_index)
        total_score += 10 + strike_bonus(roll_index)
        roll_index += 1
      elsif spare?(roll_index)
        total_score += 10 + spare_bonus(roll_index)
        roll_index += 2
      else
        total_score += frame_score(roll_index)
        roll_index += 2
      end
    end
    total_score
  end

  private

  def strike?(roll_index)
    @rolls[roll_index] == 10
  end

  def spare?(roll_index)
    @rolls[roll_index] + @rolls[roll_index + 1] == 10
  end

  def strike_bonus(roll_index)
    @rolls[roll_index + 1] + @rolls[roll_index + 2]
  end

  def spare_bonus(roll_index)
    @rolls[roll_index + 2]
  end

  def frame_score(roll_index)
    @rolls[roll_index] + @rolls[roll_index + 1]
  end

  def incomplete_game?
    frame_count = 0
    roll_index = 0

    while roll_index < @rolls.size && frame_count < 10
      if strike?(roll_index)
        frame_count += 1
        roll_index += 1
      else
        return true if roll_index + 1 >= @rolls.size
        frame_count += 1
        roll_index += 2
      end
    end

    frame_count < 10
  end

  def strike_bonus_roll?
    @rolls.length >= 18 && @rolls.length <= 20 && @rolls[18] == 10
  end
end
