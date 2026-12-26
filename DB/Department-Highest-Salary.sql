select d.name as department, e.name as Employee, e.salary s Salary
from Employee e JOIN Department d ON
e.departmentId = d.id
JOIN(
select departmentId, MAX(salary) as maxSalary
from EMployee
Group by departmentId
) AS MaxSalary ON
e.departmentId = MaxSalary.departmentId AND
e.salary = MaxSalary.maxSalary 
