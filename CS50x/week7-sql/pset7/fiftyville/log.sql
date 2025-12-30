-- Keep a log of any SQL queries you execute as you solve the mystery.

-- Explore table schemas to understand how tables connect to one another
-- To query across multiple tables, nest queries together or join tables together
-- Maintain a list of suspects

-- WHAT YOU KNOW

-- Theft took place on July 28
-- Theft took place on Humphrey Street
-- 10:15am
-- three witnesses who were present
-- bakery
-- Sophia min 14
-- Vanessa min 16
-- Bruce min 18

-- GOAL

-- Who is the thief?
-- Where the thief escaped to?
-- Who the thief's accomplice was who helped them escape town?

.table
-- airports              crime_scene_reports   people
-- atm_transactions      flights               phone_calls
-- bakery_security_logs  interviews
-- bank_accounts         passengers

.schema crime_scene_reports
-- CREATE TABLE crime_scene_reports (
--     id INTEGER,
--     year INTEGER,
--     month INTEGER,
--     day INTEGER,
--     street TEXT,
--     description TEXT,
--     PRIMARY KEY(id)
-- );

-- Find crime scene description
SELECT description
FROM crime_scene_reports
WHERE month = 7 AND day = 28
AND street = 'Humphrey Street';

-- Theft of the CS50 duck took place
-- at 10:15am
-- at the Humphrey Street bakery.
-- Interviews were conducted today
-- with three witnesses who were present
-- at the time – each of their interview transcripts mentions the bakery.

-- select intervies where bakery is mentioned
SELECT * FROM interviews WHERE transcript LIKE "%bakery%";
-- parking lot
SELECT * FROM bakery_security_logs WHERE month = 7 AND day = 28 AND hour = 10 AND minute BETWEEN 15 AND 25;
-- +-----+------+-------+-----+------+--------+----------+---------------+
-- | id  | year | month | day | hour | minute | activity | license_plate |
-- +-----+------+-------+-----+------+--------+----------+---------------+
-- | 260 | 2024 | 7     | 28  | 10   | 16     | exit     | 5P2BI95       |
-- | 261 | 2024 | 7     | 28  | 10   | 18     | exit     | 94KL13X       |
-- | 262 | 2024 | 7     | 28  | 10   | 18     | exit     | 6P58WS2       |
-- | 263 | 2024 | 7     | 28  | 10   | 19     | exit     | 4328GD8       |
-- | 264 | 2024 | 7     | 28  | 10   | 20     | exit     | G412CB7       |
-- | 265 | 2024 | 7     | 28  | 10   | 21     | exit     | L93JTIZ       |
-- | 266 | 2024 | 7     | 28  | 10   | 23     | exit     | 322W7JE       |
-- | 267 | 2024 | 7     | 28  | 10   | 23     | exit     | 0NTHK55       |
-- +-----+------+-------+-----+------+--------+----------+---------------+

-- check licence_plate and name of corresponding people
SELECT people.name, bakery_security_logs.activity, bakery_security_logs.license_plate, bakery_security_logs.hour, bakery_security_logs.minute
FROM bakery_security_logs
JOIN people ON bakery_security_logs.license_plate = people.license_plate
WHERE bakery_security_logs.month = 7 AND bakery_security_logs.day = 28 AND bakery_security_logs.hour = 10 AND bakery_security_logs.minute BETWEEN 15 AND 25;
-- +---------+----------+---------------+------+--------+
-- |  name   | activity | license_plate | hour | minute |
-- +---------+----------+---------------+------+--------+
-- | Vanessa | exit     | 5P2BI95       | 10   | 16     |
-- | Bruce   | exit     | 94KL13X       | 10   | 18     |
-- | Barry   | exit     | 6P58WS2       | 10   | 18     |
-- | Luca    | exit     | 4328GD8       | 10   | 19     |
-- | Sofia   | exit     | G412CB7       | 10   | 20     |
-- | Iman    | exit     | L93JTIZ       | 10   | 21     |
-- | Diana   | exit     | 322W7JE       | 10   | 23     |
-- | Kelsey  | exit     | 0NTHK55       | 10   | 23     |
-- +---------+----------+---------------+------+--------+

-- ATM on Leggett Street
SELECT * FROM atm_transactions WHERE atm_location = 'Leggett Street' AND year = 2021 AND month = 7 AND day = 28;
-- add name from account
SELECT atm_transactions.*, people.name FROM atm_transactions
JOIN bank_accounts ON atm_transactions.account_number = bank_accounts.account_number
JOIN people ON bank_accounts.person_id = people.id
WHERE atm_transactions.atm_location = 'Leggett Street' AND atm_transactions.month = 7 AND atm_transactions.day = 28 AND atm_transactions.transaction_type = 'withdraw';
-- +-----+----------------+------+-------+-----+----------------+------------------+--------+---------+
-- | id  | account_number | year | month | day |  atm_location  | transaction_type | amount |  name   |
-- +-----+----------------+------+-------+-----+----------------+------------------+--------+---------+
-- | 267 | 49610011       | 2024 | 7     | 28  | Leggett Street | withdraw         | 50     | Bruce   |
-- | 336 | 26013199       | 2024 | 7     | 28  | Leggett Street | withdraw         | 35     | Diana   |
-- | 269 | 16153065       | 2024 | 7     | 28  | Leggett Street | withdraw         | 80     | Brooke  |
-- | 264 | 28296815       | 2024 | 7     | 28  | Leggett Street | withdraw         | 20     | Kenny   |
-- | 288 | 25506511       | 2024 | 7     | 28  | Leggett Street | withdraw         | 20     | Iman    |
-- | 246 | 28500762       | 2024 | 7     | 28  | Leggett Street | withdraw         | 48     | Luca    |
-- | 266 | 76054385       | 2024 | 7     | 28  | Leggett Street | withdraw         | 60     | Taylor  |
-- | 313 | 81061156       | 2024 | 7     | 28  | Leggett Street | withdraw         | 30     | Benista |
-- +-----+----------------+------+-------+-----+----------------+------------------+--------+---------+

-- thief called someone, talked for less than minute
SELECT * FROM phone_calls WHERE year = 2024 AND month = 7 AND day = 28 AND duration < 60;
-- +-----+----------------+----------------+------+-------+-----+----------+
-- | id  |     caller     |    receiver    | year | month | day | duration |
-- +-----+----------------+----------------+------+-------+-----+----------+
-- | 221 | (130) 555-0289 | (996) 555-8899 | 2024 | 7     | 28  | 51       |
-- | 224 | (499) 555-9472 | (892) 555-8872 | 2024 | 7     | 28  | 36       |
-- | 233 | (367) 555-5533 | (375) 555-8161 | 2024 | 7     | 28  | 45       |
-- | 251 | (499) 555-9472 | (717) 555-1342 | 2024 | 7     | 28  | 50       |
-- | 254 | (286) 555-6063 | (676) 555-6554 | 2024 | 7     | 28  | 43       |
-- | 255 | (770) 555-1861 | (725) 555-3243 | 2024 | 7     | 28  | 49       |
-- | 261 | (031) 555-6622 | (910) 555-3251 | 2024 | 7     | 28  | 38       |
-- | 279 | (826) 555-1652 | (066) 555-9701 | 2024 | 7     | 28  | 55       |
-- | 281 | (338) 555-6650 | (704) 555-2131 | 2024 | 7     | 28  | 54       |
-- +-----+----------------+----------------+------+-------+-----+----------+
-- get names to ids
SELECT people.name, phone_calls.* FROM phone_calls
JOIN people ON phone_calls.caller = people.phone_number WHERE phone_calls.year = 2024 AND phone_calls.month = 7 AND phone_calls.day = 28 AND phone_calls.duration < 60;
-- +---------+-----+----------------+----------------+------+-------+-----+----------+
-- |  name   | id  |     caller     |    receiver    | year | month | day | duration |
-- +---------+-----+----------------+----------------+------+-------+-----+----------+
-- | Sofia   | 221 | (130) 555-0289 | (996) 555-8899 | 2024 | 7     | 28  | 51       |
-- | Kelsey  | 224 | (499) 555-9472 | (892) 555-8872 | 2024 | 7     | 28  | 36       |
-- | Bruce   | 233 | (367) 555-5533 | (375) 555-8161 | 2024 | 7     | 28  | 45       |
-- | Kelsey  | 251 | (499) 555-9472 | (717) 555-1342 | 2024 | 7     | 28  | 50       |
-- | Taylor  | 254 | (286) 555-6063 | (676) 555-6554 | 2024 | 7     | 28  | 43       |
-- | Diana   | 255 | (770) 555-1861 | (725) 555-3243 | 2024 | 7     | 28  | 49       |
-- | Carina  | 261 | (031) 555-6622 | (910) 555-3251 | 2024 | 7     | 28  | 38       |
-- | Kenny   | 279 | (826) 555-1652 | (066) 555-9701 | 2024 | 7     | 28  | 55       |
-- | Benista | 281 | (338) 555-6650 | (704) 555-2131 | 2024 | 7     | 28  | 54       |
-- +---------+-----+----------------+----------------+------+-------+-----+----------+

-- want to take the earliest flight to Fiftyville tomorrow
-- find out the origin_airport_id from Fiftyville
SELECT * FROM airports WHERE city = 'Fiftyville'; -- 8

SELECT flights.*, origin.full_name AS origin_airport, destination.full_name AS destination_airport
FROM flights
JOIN airports origin ON flights.origin_airport_id = origin.id
JOIN airports destination ON flights.destination_airport_id = destination.id
WHERE origin.id = 8 AND flights.year = 2024 AND flights.month = 7 AND flights.day = 29 ORDER BY flights.hour, flights.minute;
-- +----+-------------------+------------------------+------+-------+-----+------+--------+-----------------------------+-------------------------------------+
-- | id | origin_airport_id | destination_airport_id | year | month | day | hour | minute |       origin_airport        |         destination_airport         |
-- +----+-------------------+------------------------+------+-------+-----+------+--------+-----------------------------+-------------------------------------+
-- | 36 | 8                 | 4                      | 2024 | 7     | 29  | 8    | 20     | Fiftyville Regional Airport | LaGuardia Airport                   |
-- | 43 | 8                 | 1                      | 2024 | 7     | 29  | 9    | 30     | Fiftyville Regional Airport | O'Hare International Airport        |
-- | 23 | 8                 | 11                     | 2024 | 7     | 29  | 12   | 15     | Fiftyville Regional Airport | San Francisco International Airport |
-- | 53 | 8                 | 9                      | 2024 | 7     | 29  | 15   | 20     | Fiftyville Regional Airport | Tokyo International Airport         |
-- | 18 | 8                 | 6                      | 2024 | 7     | 29  | 16   | 0      | Fiftyville Regional Airport | Logan International Airport         |
-- +----+-------------------+------------------------+------+-------+-----+------+--------+-----------------------------+-------------------------------------+

-- LaGuardia Airport destination city
SELECT * FROM airports;
-- LaGuardia Airport | New York City
-- flight out id 36

-- combined information --
SELECT people.name
FROM bakery_security_logs bakery
JOIN people ON people.license_plate = bakery.license_plate
JOIN bank_accounts ON bank_accounts.person_id = people.id
JOIN atm_transactions at ON at.account_number = bank_accounts.account_number
JOIN phone_calls ON phone_calls.caller = people.phone_number
WHERE bakery.year = 2024 AND bakery.month = 7 AND bakery.day = 28 AND bakery.hour = 10 AND bakery.minute BETWEEN 15 AND 25
AND at.atm_location = 'Leggett Street' AND at.year = 2024 AND at.month = 7 AND at.day = 28 AND at.transaction_type = 'withdraw'
AND phone_calls.year = 2024 AND phone_calls.month = 7 AND phone_calls.day = 28 AND phone_calls.duration < 60;
-- +-------+
-- | name  |
-- +-------+
-- | Bruce |
-- | Diana |
-- +-------+

-- Who is on flight, match passport numbers
SELECT name FROM people
JOIN passengers ON people.passport_number = passengers.passport_number
WHERE passengers.flight_id = 36
AND people.name IN ('Bruce', 'Diana');
-- +-------+
-- | name  |
-- +-------+
-- | Bruce |
-- +-------+

-- Who is The ACCOMPLICE?
-- Who did Bruce called?

SELECT p2.name AS receiver
FROM phone_calls pc
JOIN people p1 ON pc.caller = p1.phone_number
JOIN people p2 ON pc.receiver = p2.phone_number
WHERE p1.name = 'Bruce' AND pc.year = 2024 AND pc.month = 7 AND pc.day = 28 AND pc.duration < 60;
-- +----------+
-- | receiver |
-- +----------+
-- | Robin    |
-- +----------+
