-- SELECT DISTINCT salary
-- FROM Employee
-- ORDER BY salary DESC
-- LIMIT 1 OFFSET 1;

-- - OFFSET 1: Skip the first row.
-- - LIMIT 1: Return the next one row.


-- How to find any rank using LIMIT?
-- Here is the most important formula:

-- boxed{OFFSET = N-1}


-- Where N is the rank you want.
-- Required salary	LIMIT	OFFSET
-- 1st highest	1	0
-- 2nd highest	1	1
-- 3rd highest	1	2
-- 4th highest	1	3
-- 5th highest	1	4
-- Nth highest	1	N-1


-- Method 2 — Subquery


-- select max(sal)
-- from emp
-- where sal < (select max(sal)
--     from emp
-- )

-- correlated subquery

-- SELECT DISTINCT e1.salary
-- FROM Employee e1
-- WHERE (
--     SELECT COUNT(DISTINCT e2.salary)
--     FROM Employee e2
--     WHERE e2.salary > e1.salary
-- ) = N - 1;






# leet code also return null if no rows return using scalar subqueury

# Write your MySQL query statement below
select(
select distinct salary 
from Employee
order by salary DESC 
limit 1 offset 1
) AS SecondHighestSalary 






























