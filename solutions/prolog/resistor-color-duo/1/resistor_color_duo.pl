value("black", 0).
value("brown", 1).
value("red", 2).
value("orange", 3).
value("yellow", 4).
value("green", 5).
value("blue", 6).
value("violet", 7).
value("grey", 8).
value("white", 9).
value([C1,C2|_], V) :-
	reverse([C1,C2], C3),
	value(C3, V, 0, 0), !.
value([], V, A, _) :- V is A.
value([C|C1], V, A, I) :-
	nonvar(A),
	nonvar(I),
	value(C, V1),
	A1 is A + V1 * 10 ** I,
	I1 is I + 1,
	value(C1, R1, A1, I1),
	V is R1.