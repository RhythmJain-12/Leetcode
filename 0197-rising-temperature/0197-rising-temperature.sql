# Write your MySQL query statement below
SELECT w.id FROM Weather w
WHERE w.temperature > (
    SELECT temperature FROM Weather
    WHERE DATEDIFF(w.recordDate, recordDate) = 1
);