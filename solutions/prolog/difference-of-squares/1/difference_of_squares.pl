factorial(0, 0).
factorial(N, R) :- 
	N1 is N - 1,
	factorial(N1, R1),
	R is N + R1,
	!.

square_of_sum(N, Result) :-
	factorial(N, Sum),
	pow(Sum, 2, Result).

list_sum(0, []).
list_sum(N, [R|R1]) :- 
	N1 is N - 1,
	R is N,
	list_sum(N1, R1).

for(_, [], []).
for(P, [I|I1], [R|R1]) :-
	call(P, I, R),
	for(P, I1, R1).

pow2(X, R) :- pow(X, 2, R).

sum_of_squares(N, Result) :-
	list_sum(N, R),
	for(pow2, R, R2),
	foldl(plus, R2, 0, Result),
	!.

difference(N, Result) :- 
	square_of_sum(N, S),
	sum_of_squares(N, S2),
	Result is S - S2.