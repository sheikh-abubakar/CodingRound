select email
from Person
Group BY email
having count(email) > 1