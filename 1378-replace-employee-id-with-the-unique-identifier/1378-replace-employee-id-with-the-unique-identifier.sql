# Write your MySQL query statement below
select ue.unique_id , e.name 
from EmployeeUNI ue right join Employees e
on  ue.id = e.id;