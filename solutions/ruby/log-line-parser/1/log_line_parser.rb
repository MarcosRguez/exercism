class LogLineParser
  def initialize(line)
    @line = line
  end

  def message
    return @line.match(/\[[A-Z]*\]:[\t ]*([\w ]*)/)[1].gsub(/[\n\r ]+$/, "")
  end

  def log_level
    return @line.match(/\[([A-Z]*)\]/)[1].downcase
  end

  def reformat
    return self.message + " (" + self.log_level + ")"
  end
end
