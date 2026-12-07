<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Student Registration Form</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 0;
            padding: 20px;
        }

        h1 {
            text-align: center;
            border: 1px solid black;
            padding: 15px;
        }

        .container {
            display: flex;
            gap: 20px;
            width: 100%;
        }

        .left, .right {
            width: 50%;
            border: 1px solid black;
            padding: 20px;
            box-sizing: border-box;
        }

        h2 {
            text-align: center;
        }

        label {
            display: block;
            margin-top: 12px;
        }

        input[type="text"],
        input[type="email"],
        input[type="password"],
        input[type="tel"],
        input[type="date"],
        select,
        textarea {
            width: 100%;
            padding: 9px;
            margin-top: 6px;
            border: 1px solid black;
            box-sizing: border-box;
        }

        .options label {
            display: inline-block;
            margin: 8px 12px 5px 0;
        }

        input[type="radio"],
        input[type="checkbox"] {
            margin-right: 5px;
        }

        button {
            padding: 10px 20px;
            margin: 15px 10px 0 0;
            border: 1px solid black;
            background: white;
            cursor: pointer;
        }

        footer {
            text-align: center;
            border: 1px solid black;
            padding: 10px;
            margin-top: 20px;
        }

        @media (max-width: 700px) {
            .container {
                flex-direction: column;
            }

            .left, .right {
                width: 100%;
            }
        }
    </style>
</head>

<body>

    <h1>College Student Registration Form</h1>

    <p style="text-align:center;">
        B.Tech Computer Science and Engineering Department
    </p>

    <form action="#" method="post">

        <div class="container">

            <!-- LEFT SIDE -->
            <div class="left">

                <h2>Personal Information</h2>

                <label for="fullname">Full Name:</label>
                <input type="text" id="fullname" name="fullname"
                       placeholder="Enter your full name" required>

                <label for="father">Father's Name:</label>
                <input type="text" id="father" name="father"
                       placeholder="Enter father's name" required>

                <label for="email">Email Address:</label>
                <input type="email" id="email" name="email"
                       placeholder="Enter your email" required>

                <label for="phone">Mobile Number:</label>
                <input type="tel" id="phone" name="phone"
                       placeholder="Enter mobile number"
                       pattern="[0-9]{10}" required>

                <label for="password">Create Password:</label>
                <input type="password" id="password" name="password"
                       placeholder="Create a password" required>

                <label for="confirm">Confirm Password:</label>
                <input type="password" id="confirm" name="confirm"
                       placeholder="Re-enter your password" required>

                <label for="dob">Date of Birth:</label>
                <input type="date" id="dob" name="dob" required>

                <label>Gender:</label>
                <div class="options">
                    <label>
                        <input type="radio" name="gender" value="Male" required>
                        Male
                    </label>

                    <label>
                        <input type="radio" name="gender" value="Female">
                        Female
                    </label>

                    <label>
                        <input type="radio" name="gender" value="Other">
                        Other
                    </label>
                </div>

                <label for="address">Address:</label>
                <textarea id="address" name="address" rows="4"
                          placeholder="Enter your full address"></textarea>

            </div>

            <!-- RIGHT SIDE -->
            <div class="right">

                <h2>Academic Information</h2>

                <label for="studentid">Student ID:</label>
                <input type="text" id="studentid" name="studentid"
                       placeholder="Enter student ID" required>

                <label for="course">Select Course:</label>
                <select id="course" name="course" required>
                    <option value="">Choose your course</option>
                    <option value="CSE">B.Tech Computer Science</option>
                    <option value="DS">B.Tech Data Science</option>
                    <option value="AI">B.Tech Artificial Intelligence</option>
                    <option value="IT">Information Technology</option>
                </select>

                <label for="semester">Select Semester:</label>
                <select id="semester" name="semester" required>
                    <option value="">Choose semester</option>
                    <option>Semester 1</option>
                    <option>Semester 2</option>
                    <option>Semester 3</option>
                    <option>Semester 4</option>
                    <option>Semester 5</option>
                    <option>Semester 6</option>
                    <option>Semester 7</option>
                    <option>Semester 8</option>
                </select>

                <label for="qualification">Previous Qualification:</label>
                <select id="qualification" name="qualification" required>
                    <option value="">Select qualification</option>
                    <option>12th Standard</option>
                    <option>Diploma</option>
                    <option>Other</option>
                </select>

                <label for="year">Admission Year:</label>
                <select id="year" name="year" required>
                    <option value="">Select admission year</option>
                    <option>2024</option>
                    <option>2025</option>
                    <option>2026</option>
                    <option>2027</option>
                </select>

                <label>Skills and Interests:</label>
                <div class="options">
                    <label>
                        <input type="checkbox" name="skills" value="Programming">
                        Programming
                    </label>

                    <label>
                        <input type="checkbox" name="skills" value="Web Development">
                        Web Development
                    </label>

                    <label>
                        <input type="checkbox" name="skills" value="Data Science">
                        Data Science
                    </label>

                    <label>
                        <input type="checkbox" name="skills" value="AI">
                        Artificial Intelligence
                    </label>

                    <label>
                        <input type="checkbox" name="skills" value="Sports">
                        Sports
                    </label>
                </div>

                <label for="activities">Preferred Activities:</label>
                <select id="activities" name="activities">
                    <option value="">Select an activity</option>
                    <option>Coding Club</option>
                    <option>Technical Events</option>
                    <option>Cultural Activities</option>
                    <option>Sports Club</option>
                </select>

                <label for="about">Why do you want to join this course?</label>
                <textarea id="about" name="about" rows="4"
                          placeholder="Write a few lines about yourself"></textarea>

                <label>
                    <input type="checkbox" name="declaration" required>
                    I confirm that the information provided is correct.
                </label>

                <button type="submit">Register</button>
                <button type="reset">Clear Form</button>

            </div>

        </div>

    </form>

    <footer>
        <p>College Student Portal | B.Tech Computer Science Department</p>
    </footer>

</body>
</html>