hamming_distance(S1, S2, Dist) :-
	nonvar(S1),
	nonvar(S2),
	string_chars(S1, S11),
	string_chars(S2, S22),
	hamming_distance(S11, S22, Dist, 0).
hamming_distance([], [], Dist, A) :- Dist is A.
hamming_distance([S1|S11], [S2|S22], Dist, A) :-
	(S1 = S2 -> A1 is A ; A1 is A + 1),
	hamming_distance(S11, S22, Dist, A1).