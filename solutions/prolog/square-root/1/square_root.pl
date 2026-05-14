% square_root(Number, SquareRoot).
square_root(Number, SquareRoot) :-
	(
		Number =:= 0 -> 
			SquareRoot is 0, true
		;
			Guess is Number / 2,
			Shift is Number / 3,
			square_root(Number, SquareRoot, 1, Guess, Shift)
	).

square_root(Number, SquareRoot, EPS, Guess, Shift) :-
	(
		abs(Guess * Guess - Number) > EPS ->
			(Guess * Guess > Number ->
				NuevoGuess is Guess - Shift;
				NuevoGuess is Guess + Shift),
			NuevoShift is Shift / 1.5,
			square_root(Number, SquareRoot, EPS, abs(NuevoGuess), NuevoShift)
		;
		SquareRoot is round(Guess)
	).