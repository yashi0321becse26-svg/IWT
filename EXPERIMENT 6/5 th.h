<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>College Admission Portal</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 20px;
            background: white;
            color: black;
        }

        header {
            text-align: center;
            border: 2px solid black;
            padding: 15px;
            margin-bottom: 20px;
        }

        .intro {
            text-align: center;
            margin-bottom: 20px;
        }

        .form-row {
            display: flex;
            gap: 20px;
            align-items: stretch;
        }

        fieldset {
            border: 1px solid black;
            padding: 20px;
            margin: 0;
            min-width: 0;
            flex: 1;
        }

        legend {
            font-weight: bold;
            padding: 0 10px;
        }

        .field {
            margin-bottom: 15px;
        }

        label {
            display: block;
            margin-bottom: 6px;
            font-weight: bold;
        }

        input:not([type="radio"]):not([type="checkbox"]),
        select,
        textarea {
            width: 100%;
            padding: 10px;
            border: 1px solid black;
            box-sizing: border-box;
            font-size: 14px;
        }

        .choices label {
            display: inline-block;
            margin-right: 12px;
            font-weight: normal;
        }

        .choices input {
            margin-right: 4px;
        }

        .declaration {
            border: 1px solid black;
            padding: 15px;
            margin-top: 20px;
        }

        .declaration label {
            display: inline;
            font-weight: normal;
        }

        .buttons {
            text-align: center;
            margin: 20px 0;
        }

        button {
            padding: 10px 30px;
            margin: 5px;
            border: 1px solid black;
            background: white;
            color: black;
            cursor: pointer;
        }

        button:hover {
            outline: 1px solid black;
        }

        footer {
            border-top: 1px solid black;
            padding: 15px;
            text-align: center;
        }

        @media (max-width: 750px) {
            .form-row {
                flex-direction: column;
            }
        }
    </style>
</head>

<body>

<header>
    <h1>COLLEGE ADMISSION PORTAL</h1>
    <p>Student Registration and Academic Information</p>
</header>

<div class="intro">
    <h2>New Student Registration</h2>
    <p>Please complete all required fields to submit your application.</p>
</div>

<form action="#" method="post">

    <div class="form-row">

        <fieldset>
            <legend>Section 1: Personal Details</legend>

            <div class="field">
                <label for="fullname">Full Name</label>
                <input type="text" id="fullname" name="fullname"
                       placeholder="Enter your full name"
                       pattern="[A-Za-z ]{3,50}"
                       minlength="3" maxlength="50" required>
            </div>

            <div class="field">
                <label for="father">Father's Name</label>
                <input type="text" id="father" name="father"
                       pattern="[A-Za-z ]{3,50}"
                       minlength="3" maxlength="50" required>
            </div>

            <div class="field">
                <label for="email">Email Address</label>
                <input type="email" id="email" name="email"
                       placeholder="student@example.com"
                       maxlength="70" required>
            </div>

            <div class="field">
                <label for="mobile">Mobile Number</label>
                <input type="tel" id="mobile" name="mobile"
                       pattern="[6-9][0-9]{9}"
                       title="Enter a valid 10-digit mobile number"
                       required>
            </div>

            <div class="field">
                <label for="dob">Date of Birth</label>
                <input type="date" id="dob" name="dob"
                       min="1990-01-01" max="2010-12-31" required>
            </div>

            <div class="field">
                <label>Gender</label>
                <div class="choices">
                    <label><input type="radio" name="gender"
                                  value="Male" required> Male</label>
                    <label><input type="radio" name="gender"
                                  value="Female"> Female</label>
                    <label><input type="radio" name="gender"
                                  value="Other"> Other</label>
                </div>
            </div>

            <div class="field">
                <label for="address">Full Address</label>
                <textarea id="address" name="address" rows="3"
                          minlength="10" maxlength="200" required></textarea>
            </div>

            <div class="field">
                <label for="pincode">PIN Code</label>
                <input type="text" id="pincode" name="pincode"
                       pattern="[1-9][0-9]{5}"
                       title="Enter a valid 6-digit PIN code" required>
            </div>
        </fieldset>

        <fieldset>
            <legend>Section 2: Course and Academic Details</legend>

            <div class="field">
                <label for="application">Application Number</label>
                <input type="text" id="application" name="application"
                       pattern="[A-Za-z0-9-]{5,15}"
                       minlength="5" maxlength="15" required>
            </div>

            <div class="field">
                <label for="course">Programme Applied For</label>
                <select id="course" name="course" required>
                    <option value="">Select Programme</option>
                    <option value="BTech">B.Tech</option>
                    <option value="BCA">BCA</option>
                    <option value="BSc">B.Sc. Computer Science</option>
                    <option value="MCA">MCA</option>
                    <option value="MTech">M.Tech</option>
                </select>
            </div>

            <div class="field">
                <label for="qualification">Last Qualification</label>
                <select id="qualification" name="qualification" required>
                    <option value="">Select Qualification</option>
                    <option value="10th">10th</option>
                    <option value="12th">12th</option>
                    <option value="Diploma">Diploma</option>
                    <option value="Graduation">Graduation</option>
                </select>
            </div>

            <div class="field">
                <label for="percentage">Last Exam Percentage</label>
                <input type="number" id="percentage" name="percentage"
                       min="0" max="100" step="0.01" required>
            </div>

            <div class="field">
                <label for="admission">Admission Year</label>
                <input type="number" id="admission" name="admission"
                       min="2020" max="2030" value="2026" required>
            </div>

            <div class="field">
                <label for="semester">Current Semester</label>
                <select id="semester" name="semester" required>
                    <option value="">Select Semester</option>
                    <option value="1">Semester 1</option>
                    <option value="2">Semester 2</option>
                    <option value="3">Semester 3</option>
                    <option value="4">Semester 4</option>
                    <option value="5">Semester 5</option>
                    <option value="6">Semester 6</option>
                    <option value="7">Semester 7</option>
                    <option value="8">Semester 8</option>
                </select>
            </div>

            <div class="field">
                <label>Areas of Interest</label>
                <div class="choices">
                    <label><input type="checkbox" name="interest"
                                  value="Web Development"> Web Development</label>
                    <label><input type="checkbox" name="interest"
                                  value="AI"> Artificial Intelligence</label>
                    <label><input type="checkbox" name="interest"
                                  value="Data Science"> Data Science</label>
                    <label><input type="checkbox" name="interest"
                                  value="Cyber Security"> Cyber Security</label>
                </div>
            </div>

            <div class="field">
                <label for="reason">Reason for Choosing This Course</label>
                <textarea id="reason" name="reason" rows="3"
                          minlength="15" maxlength="300"
                          placeholder="Write at least 15 characters"
                          required></textarea>
            </div>
        </fieldset>

    </div>

    <div class="declaration">
        <h3>Student Declaration</h3>
        <p>I declare that the information provided in this form is true
           and correct to the best of my knowledge.</p>

        <input type="checkbox" id="agree" name="agree" required>
        <label for="agree">I accept the declaration and confirm my details.</label>
    </div>

    <div class="buttons">
        <button type="submit">Submit Application</button>
        <button type="reset">Reset Form</button>
    </div>

</form>

<footer>
    <p>College Admission Portal | Student Registration System</p>
</footer>

</body>
</html>