with temp as(
    select d.name as Department , e.name as Employee ,
    e.salary as Salary, dense_rank() over (partition by 
    e.departmentId order by e.salary desc 
    ) as rnk from Employee e left join Department d ON e.departmentId = d.id
)
SELECT Department, Employee, Salary
FROM temp
WHERE rnk <= 3;