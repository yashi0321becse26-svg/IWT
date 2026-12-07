<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>College Student Portal</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 15px;
            background: white;
            color: black;
            line-height: 1.6;
        }

        header, nav, section, footer {
            border: 1px solid black;
            padding: 15px;
            margin-bottom: 15px;
        }

        header {
            text-align: center;
            border: 2px solid black;
        }

        nav {
            display: flex;
            justify-content: center;
            flex-wrap: wrap;
            gap: 20px;
        }

        nav a {
            color: black;
            text-decoration: none;
            font-weight: bold;
        }

        nav a:hover {
            text-decoration: underline;
        }

        main {
            display: grid;
            grid-template-columns: 1fr 1fr;
            gap: 15px;
        }

        article {
            border: 1px solid black;
            padding: 12px;
            margin: 10px 0;
        }

        label {
            display: block;
            margin-top: 10px;
            font-weight: bold;
        }

        input, select, textarea {
            width: 100%;
            padding: 9px;
            margin-top: 5px;
            border: 1px solid black;
            box-sizing: border-box;
            font-size: 14px;
        }

        button {
            padding: 9px 18px;
            margin: 10px 5px 0 0;
            border: 1px solid black;
            background: white;
            color: black;
            cursor: pointer;
        }

        button:hover {
            outline: 1px solid black;
        }

        .message {
            margin-top: 12px;
            font-weight: bold;
        }

        footer {
            text-align: center;
        }

        @media (max-width: 700px) {
            main {
                grid-template-columns: 1fr;
            }
        }
    </style>
</head>

<body>

<header>
    <h1>COLLEGE STUDENT PORTAL</h1>
    <p>Your Gateway to Learning and Academic Success</p>
</header>

<nav aria-label="Main navigation">
    <a href="#home">Home</a>
    <a href="#profile">Student Profile</a>
    <a href="#courses">Courses</a>
    <a href="#announcements">Announcements</a>
    <a href="#registration">Registration</a>
    <a href="#feedback">Feedback</a>
</nav>

<main>

    <section id="home">
        <h2>Welcome to the Student Portal</h2>
        <p>
            The College Student Portal helps students access course
            information, view announcements, register for courses,
            and share feedback through one simple interface.
        </p>

        <h3>Quick Actions</h3>
        <button type="button" onclick="showMessage('Welcome to your student portal!')">
            View Dashboard
        </button>

        <button type="button" onclick="location.href='#registration'">
            Register for Course
        </button>

        <p id="homeMessage" class="message" aria-live="polite"></p>
    </section>

    <section id="profile">
        <h2>Student Profile</h2>

        <p><strong>Student Name:</strong> Student Name</p>
        <p><strong>Department:</strong> Computer Science</p>
        <p><strong>Programme:</strong> B.Tech CSE</p>
        <p><strong>Academic Year:</strong> 2026–2027</p>

        <button type="button" onclick="showMessage('Profile details are displayed above.')">
            View Profile
        </button>

        <p id="profileMessage" class="message" aria-live="polite"></p>
    </section>

    <section id="courses">
        <h2>Available Courses</h2>

        <article>
            <h3>Web Development</h3>
            <p>Learn HTML, CSS, JavaScript, and website design.</p>
            <button type="button" onclick="selectCourse('Web Development')">
                Select Course
            </button>
        </article>

        <article>
            <h3>Data Science</h3>
            <p>Explore Python, data analysis, and visualization.</p>
            <button type="button" onclick="selectCourse('Data Science')">
                Select Course
            </button>
        </article>

        <article>
            <h3>Computer Networks</h3>
            <p>Understand network communication and internet technologies.</p>
            <button type="button" onclick="selectCourse('Computer Networks')">
                Select Course
            </button>
        </article>

        <p id="courseMessage" class="message" aria-live="polite"></p>
    </section>

    <section id="announcements">
        <h2>Latest Announcements</h2>

        <article>
            <h3>Course Registration</h3>
            <p>Students can submit their course preferences using the form.</p>
        </article>

        <article>
            <h3>Project Submission</h3>
            <p>Complete your assignments and submit them before the deadline.</p>
        </article>

        <article>
            <h3>Academic Updates</h3>
            <p>Check this section regularly for college notices and updates.</p>
        </article>
    </section>

    <section id="registration">
        <h2>Course Registration Form</h2>

        <form id="registrationForm">
            <label for="studentName">Full Name:</label>
            <input type="text" id="studentName" name="studentName"
                   minlength="3" maxlength="50" required>

            <label for="studentEmail">Email Address:</label>
            <input type="email" id="studentEmail" name="studentEmail"
                   required>

            <label for="studentId">Student ID:</label>
            <input type="text" id="studentId" name="studentId"
                   pattern="[A-Za-z0-9]{4,15}"
                   title="Enter 4 to 15 letters or numbers"
                   required>

            <label for="courseChoice">Choose Course:</label>
            <select id="courseChoice" name="courseChoice" required>
                <option value="">Select a course</option>
                <option>Web Development</option>
                <option>Data Science</option>
                <option>Computer Networks</option>
            </select>

            <button type="submit">Submit Registration</button>
            <button type="reset">Clear Form</button>
        </form>

        <p id="registrationMessage" class="message" aria-live="polite"></p>
    </section>

    <section id="feedback">
        <h2>Student Feedback</h2>

        <form id="feedbackForm">
            <label for="rating">Rate Your Portal Experience:</label>
            <select id="rating" name="rating" required>
                <option value="">Select rating</option>
                <option>Excellent</option>
                <option>Good</option>
                <option>Average</option>
                <option>Needs Improvement</option>
            </select>

            <label for="comments">Your Suggestions:</label>
            <textarea id="comments" name="comments" rows="4"
                      minlength="5" maxlength="300"
                      placeholder="Write your feedback here"
                      required></textarea>

            <button type="submit">Send Feedback</button>
            <button type="reset">Clear Feedback</button>
        </form>

        <p id="feedbackMessage" class="message" aria-live="polite"></p>
    </section>

</main>

<footer>
    <p>&copy; 2026 College Student Portal</p>
    <p>Designed for easy access to academic information.</p>
    <a href="#home" style="color:black;">Back to Top</a>
</footer>

<script>
    function showMessage(message) {
        document.getElementById("homeMessage").textContent = message;
    }

    function selectCourse(course) {
        document.getElementById("courseChoice").value = course;
        document.getElementById("courseMessage").textContent =
            course + " selected. Complete the registration form below.";
        location.href = "#registration";
    }

    document.getElementById("registrationForm").addEventListener("submit",
        function(event) {
            event.preventDefault();

            document.getElementById("registrationMessage").textContent =
                "Registration form validated successfully!";

            this.reset();
        }
    );

    document.getElementById("feedbackForm").addEventListener("submit",
        function(event) {
            event.preventDefault();

            document.getElementById("feedbackMessage").textContent =
                "Thank you! Your feedback has been recorded for this demo.";

            this.reset();
        }
    );
</script>

</body>
</html>