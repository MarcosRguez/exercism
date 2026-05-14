class Lasagna
{
    private int ExpectedCookTimeInMinutes = 40;
    private int MinutesPerLayer = 2;
    
    public int ExpectedMinutesInOven() => ExpectedCookTimeInMinutes;
    
    public int RemainingMinutesInOven(int minutes) => ExpectedMinutesInOven() - minutes;
    
    public int PreparationTimeInMinutes(int layers) => MinutesPerLayer*layers;
    
    public int ElapsedTimeInMinutes(int layers, int minutesInOven) => PreparationTimeInMinutes(layers) + minutesInOven;
}