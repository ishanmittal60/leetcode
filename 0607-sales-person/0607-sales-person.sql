# Write your MySQL query statement below
select name from SalesPerson p left join Orders o on
p.sales_id = o.sales_id
  and  o.com_id = (
    SELECT com_id
    FROM Company
    WHERE name = 'RED'
) where o.sales_id is null;