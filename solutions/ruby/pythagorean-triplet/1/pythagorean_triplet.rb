=begin
Write your code for the 'Pythagorean Triplet' exercise in this file. Make the tests in
`pythagorean_triplet_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/pythagorean-triplet` directory.
=end

class PythagoreanTriplet
  def self.triplets_with_sum(sum)
    triplets = []
    (1..sum).each do |a|
      (a..sum).each do |b|
        c = sum - a - b
        if a ** 2 + b ** 2 == c ** 2
          triplets << [a, b, c]
        end
      end
    end
    return triplets
  end
end
