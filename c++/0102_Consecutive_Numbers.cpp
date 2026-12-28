/*Find all numbers that appear at least three times consecutively.
Return the result table in any order.*/

// Solution :-

SELECT DISTINCT num AS ConsecutiveNums
FROM (
    SELECT
        num,
        LAG(num, 1) OVER (ORDER BY id) AS prev_num,
        LAG(num, 2) OVER (ORDER BY id) AS prev_num_2
    FROM Logs
) AS t
WHERE num = prev_num
  AND num = prev_num_2;
