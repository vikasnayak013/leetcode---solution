# Write your MySQL query statement below
SELECT customer_id ,count(*)  as count_no_trans 
FROM Visits
LEFT JOIN Transactions 
ON Visits.visit_id = Transactions.visit_id  
WHERE Transactions.visit_id IS null
GROUP BY Visits.customer_id
