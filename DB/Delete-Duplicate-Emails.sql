-- DELETE FROM table_name
-- WHERE condition;

-- MySQL mein same table ko directly modify (DELETE) aur subquery mein read karne par restriction aa sakti hai. Isay Error 1093 kehte hain.

-- Every derived table must have its own alias

delete from person
where id NOT IN (
    select id from (select MIN(id) as id 
    from person
    group by email
    ) as temp
)