# Write your MySQL query statement below
select round((select count(*) from (select player_id , min(event_date) as first from Activity
group by player_id) t
join Activity a on t.player_id=a.player_id and
a.event_date = DATE_ADD(t.first, INTERVAL 1 DAY))*1.0/(SELECT COUNT(DISTINCT player_id) FROM Activity),2) as fraction;