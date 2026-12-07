<!DOCTYPE html>
<html>
<head>
    <title>Student Profile</title>

    <style>
        /* Element Selector */
        body {
            font-family: Arial, sans-serif;
            margin: 20px;
            background-color: white;
            color: black;
        }

        h1 {
            text-align: center;
            border: 2px solid black;
            padding: 15px;
        }

        p {
            font-size: 16px;
            line-height: 1.6;
        }

        /* Class Selector */
        .profile {
            border: 2px solid black;
            padding: 20px;
            margin-top: 15px;
        }

        .details {
            background-color: #f2f2f2;
            padding: 15px;
        }

        /* ID Selector */
        #student-name {
            text-align: center;
            font-size: 24px;
            font-weight: bold;
        }

        /* Attribute Selector */
        input[type="text"] {
            padding: 8px;
            border: 1px solid black;
            width: 90%;
        }

        /* Combined Selector */
        h2, h3 {
            border-bottom: 1px solid black;
            padding-bottom: 5px;
        }

        /* Descendant Selector */
        .profile p {
            margin: 10px 0;
        }

        /* Specificity Example */
        p {
            color: black;
        }

        .highlight {
            color: blue;
        }

        #special {
            color: green;
        }

        /* Inheritance */
        .profile {
            font-family: Arial, sans-serif;
            color: black;
        }

        footer {
            text-align: center;
            border: 1px solid black;
            padding: 12px;
            margin-top: 20px;
        }

        button {
            padding: 10px 20px;
            border: 1px solid black;
            background-color: white;
        }
    </style>
</head>

<body>

    <h1>STUDENT PROFILE</h1>

    <div class="profile">

        <h2 id="student-name">Student Information</h2>

        <div class="details">
            <p><b>Name:</b> Rakshita</p>
            <p><b>Course:</b> B.Tech Computer Science</p>
            <p><b>Year:</b> First Year</p>
            <p><b>College:</b> ABC College</p>
            <p><b>Student ID:</b> 101</p>
            <p><b>Email:</b> student@gmail.com</p>
        </div>

        <h2>About Me</h2>

        <p>
            I am a computer science student interested in
            learning programming, web development and
            new technologies.
        </p>

        <h2>My Skills</h2>

        <p class="highlight">HTML and CSS</p>
        <p>Basic Programming</p>
        <p>Communication Skills</p>

        <h2>Specificity Example</h2>

        <p>This is a normal paragraph.</p>
        <p class="highlight">This paragraph uses a class selector.</p>
        <p id="special" class="highlight">
            This paragraph uses an ID selector and class selector.
        </p>

        <h2>Contact Information</h2>

        <label>Enter Your Name:</label><br><br>
        <input type="text" placeholder="Your Name">
        <br><br>

        <label>Enter Your Email:</label><br><br>
        <input type="email" placeholder="Your Email">
        <br><br>

        <button>Submit</button>

    </div>

    <footer>
        <p>Student Profile Webpage | Created using HTML and CSS</p>
    </footer>

</body>
</html>
    