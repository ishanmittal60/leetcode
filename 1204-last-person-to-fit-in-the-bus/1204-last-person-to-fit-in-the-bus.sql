# Write your MySQL query statement below
select 
person_name from (select person_id ,person_name ,weight ,turn , sum(weight) over(order by turn asc) as tot
 from Queue q ) as t
where tot<=1000
order by tot desc
limit 1;