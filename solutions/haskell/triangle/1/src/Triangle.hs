module Triangle (TriangleType (..), triangleType) where

data TriangleType
  = Equilateral
  | Isosceles
  | Scalene
  | Illegal
  deriving (Eq, Show)

triangleType :: (Num a, Ord a) => a -> a -> a -> TriangleType
triangleType a b c =
  case (a, b, c) of
    (0, _, _) -> Illegal
    (_, 0, _) -> Illegal
    (_, _, 0) -> Illegal
    (x, y, z)
      | x + y <= z -> Illegal
      | x + z <= y -> Illegal
      | y + z <= x -> Illegal
      | x == y && y == z -> Equilateral
      | x == y || x == z || y == z -> Isosceles
      | otherwise -> Scalene
