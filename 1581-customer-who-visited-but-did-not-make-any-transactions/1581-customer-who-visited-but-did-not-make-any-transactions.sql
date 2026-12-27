# Write your MySQL query statement below
SELECT customer_id ,COUNT(*) AS count_no_trans FROM Visits V LEFT OUTER JOIN Transactions T ON 
V.visit_id=T.visit_id  WHERE transaction_id IS NULL GROUP BY customer_id ORDER BY count_no_trans