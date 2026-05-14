triangle(A, B, C, "invalid") :-
    \+ valid_triangle(A, B, C), !.

triangle(A, B, C, "equilateral") :-
    valid_triangle(A, B, C),
    A =:= B, B =:= C, !.

triangle(A, B, C, "isosceles") :-
    valid_triangle(A, B, C),
    (A =:= B ; A =:= C ; B =:= C), !.

triangle(A, B, C, "scalene") :-
    valid_triangle(A, B, C),
    A =\= B, B =\= C, A =\= C.

% --- helper ---
valid_triangle(A, B, C) :-
    number(A), number(B), number(C),
    A > 0, B > 0, C > 0,
    A + B > C,
    A + C > B,
    B + C > A.