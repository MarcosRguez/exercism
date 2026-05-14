% leap(0).
leap(A) :-
	A mod 4 =:= 0,
	(A mod 100 =\= 0 ; A mod 400 =:= 0),
	!.