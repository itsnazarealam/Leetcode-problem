select score,
    Dense_Rank() OVER(Order By score Desc) as `rank`
from Scores;