# Write your MySQL query statement below
select u.name,sum(t.amount) as balance from Transactions t natural join Users u
group by t.account having sum(t.amount)>10000;