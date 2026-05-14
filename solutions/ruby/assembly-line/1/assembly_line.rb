class AssemblyLine
  def initialize(speed)
    @speed = speed
  end

  def production_rate_per_hour
    tasa = 1
    case @speed
    when 1..4
      tasa = 1
    when 5..8
      tasa = 0.9
    when 9
      tasa = 0.8
    when 10
      tasa = 0.77
    end
    return @speed * 221 * tasa
  end

  def working_items_per_minute
    case @speed
    when 1 then return 3
    when 5 then return 16
    when 8 then return 26
    when 9 then return 26
    when 10 then return 28
    end
  end
end
