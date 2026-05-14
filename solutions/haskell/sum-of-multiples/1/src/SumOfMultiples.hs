module SumOfMultiples (sumOfMultiples) where

sumOfMultiples :: [Integer] -> Integer -> Integer
sumOfMultiples factors limit = sum [i | i <- [0 .. limit - 1], any (\j -> j /= 0 && i `mod` j == 0) factors]