class SimpleCalculator
  ALLOWED_OPERATIONS = ['+', '/', '*'].freeze
	class UnsupportedOperation < StandardError; end
  def self.calculate(operand1, operand2, operation)
		raise ArgumentError, "Operands must be numbers." unless operand1.is_a?(Numeric) && operand2.is_a?(Numeric)
    
    case operation
    when '+'
      "#{operand1} + #{operand2} = #{operand1 + operand2}"
    when '*'
      "#{operand1} * #{operand2} = #{operand1 * operand2}"
    when '/'
      if operand2 == 0
        "Division by zero is not allowed."
      else
        "#{operand1} / #{operand2} = #{operand1 / operand2}"
      end
    else
      raise UnsupportedOperation, "Unsupported operation: #{operation}"
    end
  end
end
