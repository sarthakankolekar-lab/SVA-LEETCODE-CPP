CREATE FUNCTION getNthHighestSalary(N IN NUMBER) RETURN NUMBER IS
result NUMBER;
BEGIN
    /* Write your PL/SQL query statement below */
    SELECT MAX(SALARY) INTO RESULT
    FROM EMPLOYEE E1
    WHERE (
        SELECT COUNT(DISTINCT SALARY)
        FROM EMPLOYEE E2
        WHERE E2.SALARY > E1.SALARY
    ) = n - 1;

    RETURN result;
END;