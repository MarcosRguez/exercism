module ArmstrongNumbers
  def self.include?(number)
		sum = 0
    for i in number.digits
      sum += i ** number.digits.size
    end
    return sum == number
  end
end
