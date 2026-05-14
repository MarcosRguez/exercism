=begin
Write your code for the 'Tournament' exercise in this file. Make the tests in
`tournament_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/tournament` directory.
=end

class Tournament
  def self.tally(input)
    teams = Hash.new { |hash, key| hash[key] = { matches: 0, wins: 0, draws: 0, losses: 0, points: 0 } }
    
    input.each_line do |line|
      next if line.strip.empty?

      team1, team2, result = line.strip.split(';')

      teams[team1][:matches] += 1
      teams[team2][:matches] += 1

      case result
      when 'win'
        teams[team1][:wins] += 1
        teams[team1][:points] += 3
        teams[team2][:losses] += 1
      when 'loss'
        teams[team2][:wins] += 1
        teams[team2][:points] += 3
        teams[team1][:losses] += 1
      when 'draw'
        teams[team1][:draws] += 1
        teams[team1][:points] += 1
        teams[team2][:draws] += 1
        teams[team2][:points] += 1
      else
        raise "Invalid result: #{result}"
      end
    end

    header = "Team                           | MP |  W |  D |  L |  P"
    rows = teams.sort_by { |name, stats| [-stats[:points], name] }.map do |name, stats|
      format("%-31s| %2d | %2d | %2d | %2d | %2d", name, stats[:matches], stats[:wins], stats[:draws], stats[:losses], stats[:points])
    end

    ([header] + rows).join("\n") + "\n"
  end
end