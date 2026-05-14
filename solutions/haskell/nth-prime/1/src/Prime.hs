module Prime (nth) where

esPrimo :: Integer -> Bool
esPrimo n
	| n == 2 || n == 3 = True
	| n <= 1 || even n || n `mod` 3 == 0 = False
	| any (\i -> n `mod` i == 0 || n `mod` (i + 2) == 0) (takeWhile (\i -> i * i <= n) [5, 11 ..]) = False
	| otherwise = True

nth :: Int -> Maybe Integer
nth n
	| n - 1 < 0 = Nothing
	| otherwise = Just $ filter esPrimo [2 ..] !! (n - 1)