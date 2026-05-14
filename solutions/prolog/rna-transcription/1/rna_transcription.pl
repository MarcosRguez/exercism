% rna_transcription(Dna, Rna).
rna_transcription('G', 'C').
rna_transcription('C', 'G').
rna_transcription('T', 'A').
rna_transcription('A', 'U').
rna_transcription([], []).
rna_transcription([Dna|D], [Rna|R]) :-
	!,
	memberchk(Dna, ['G','C','T','A']),
	rna_transcription(Dna, Rna),
	rna_transcription(D, R),
	!.
rna_transcription(Dna, Rna) :-
	string_chars(Dna, D),
	rna_transcription(D, R),
	string_chars(Rna, R).