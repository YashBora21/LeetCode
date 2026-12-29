# Write your MySQL query statement below
select d.name as department,e.name as employee,e.salary from employee e join  department d on e.departmentId=d.id where 3> (select count(distinct e1.salary) from Employee as e1
where e1.salary>e.salary and e1.departmentId = e.departmentId )order by  e.departmentId asc , e.salary desc;