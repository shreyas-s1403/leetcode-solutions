# Write your MySQL query statement below
select e.employee_id,e.name,count(e1.reports_to) as reports_count,
round(sum(e1.age)/count(e1.reports_to),0)
as average_age from Employees e inner join Employees e1 on e.employee_id=e1.reports_to
group by e.employee_id,e.name order by employee_id;