# Write your MySQL query statement below
 (SELECT u.name AS results
    FROM MovieRating k
    JOIN Users u ON k.user_id = u.user_id
    GROUP BY u.user_id, u.name
    order by count(*) desc ,u.name asc
    limit 1)
    union all
    ( SELECT m.title AS results
    FROM MovieRating k
    JOIN Movies m ON k.movie_id = m.movie_id
     WHERE MONTH(k.created_at) = 2
      AND YEAR(k.created_at) = 2020
    GROUP BY m.movie_id, m.title
    ORDER BY AVG(k.rating) DESC, m.title
    limit 1)