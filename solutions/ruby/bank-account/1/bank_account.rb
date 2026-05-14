=begin
Write your code for the 'Bank Account' exercise in this file. Make the tests in
`bank_account_test.rb` pass.

To get started with TDD, see the `README.md` file in your
`ruby/bank-account` directory.
=end

class BankAccount
  def initialize
    @balance = 0
    @opened = false
  end

  def balance
    if !@opened
      raise ArgumentError, "You can't check the balance of a closed account"
    end
    return @balance
  end

  def open
    if !@opened
      @opened = true
    else
      raise ArgumentError, "You can't open an already open account"
    end
  end

  def close
    if @opened
      @opened = false
      @balance = 0
    else
      raise ArgumentError, "You can't close an already closed account"
    end
  end

  def deposit(amount)
    if @opened
			if amount < 0
				raise ArgumentError, "You can't deposit a negative amount"
			else
				@balance += amount
			end
    else
      raise ArgumentError, "You can't deposit money into a closed account"
    end
  end

  def withdraw(amount)
    if @opened
      if amount > @balance
        raise ArgumentError, "You can't withdraw more than you have"
      elsif amount < 0
        raise ArgumentError, "You can't withdraw a negative amount"
      else
        @balance -= amount
      end
    else
      raise ArgumentError, "You can't withdraw money from a closed account"
    end
  end
end
