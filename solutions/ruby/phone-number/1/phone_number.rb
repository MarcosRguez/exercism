=begin
Write your code for the 'Phone Number' exercise in this file. Make the tests in
`phone_number_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/phone-number` directory.
=end

class PhoneNumber
  def self.clean(num)
    num = num.gsub(/\D/, '')
    return nil if num.length < 10 || num.length > 11
    if num.length == 11
      return nil unless num.start_with?('1')
      num = num[1..-1]
    end
    return nil unless num.length == 10
    return nil if num[0] =~ /[01]/ || num[3] =~ /[01]/
    return num
  end
end
