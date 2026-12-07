<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <meta name="description" content="Accessible college student portal for courses, academic resources, registration, and feedback.">
    <title>Accessible College Student Portal</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 15px;
            color: black;
            background: white;
            line-height: 1.6;
        }

        header, nav, section, footer {
            border: 1px solid black;
            padding: 15px;
            margin-bottom: 15px;
        }

        header, footer {
            text-align: center;
        }

        nav {
            display: flex;
            flex-wrap: wrap;
            justify-content: center;
            gap: 20px;
        }

        nav a {
            color: black;
            font-weight: bold;
            text-decoration: none;
        }

        a:focus, button:focus, input:focus,
        select:focus, textarea:focus {
            outline: 3px solid black;
            outline-offset: 3px;
        }

        a:hover {
            text-decoration: underline;
        }

        .skip-link {
            position: absolute;
            left: -9999px;
        }

        .skip-link:focus {
            position: static;
            display: inline-block;
            margin: 10px;
        }

        main {
            display: grid;
            grid-template-columns: 1fr 1fr;
            gap: 15px;
        }

        article {
            border: 1px solid black;
            padding: 12px;
            margin: 12px 0;
        }

        img {
            max-width: 100%;
            height: auto;
            border: 1px solid black;
        }

        label, legend {
            font-weight: bold;
        }

        label {
            display: block;
            margin-top: 12px;
        }

        input, select, textarea {
            width: 100%;
            padding: 10px;
            margin-top: 5px;
            border: 1px solid black;
            box-sizing: border-box;
            font-size: 15px;
        }

        input[type="checkbox"],
        input[type="radio"] {
            width: auto;
            margin-right: 8px;
        }

        fieldset {
            border: 1px solid black;
            padding: 12px;
            margin: 15px 0;
        }

        fieldset label {
            font-weight: normal;
        }

        button {
            padding: 10px 18px;
            margin: 10px 5px 0 0;
            border: 1px solid black;
            background: white;
            color: black;
            cursor: pointer;
        }

        .message {
            font-weight: bold;
            margin-top: 12px;
        }

        @media (max-width: 700px) {
            main {
                grid-template-columns: 1fr;
            }
        }
    </style>
</head>

<body>

<a class="skip-link" href="#main-content">
    Skip to main content
</a>

<header>
    <h1>COLLEGE STUDENT PORTAL</h1>
    <p>Your Gateway to Learning and Academic Success</p>

    <img
        src="college.jpg"
        alt="Students studying together in a college classroom"
        width="500"
        height="180">
</header>

<nav aria-label="Main navigation">
    <a href="#home">Home</a>
    <a href="#profile">Student Profile</a>
    <a href="#courses">Courses</a>
    <a href="#resources">Resources</a>
    <a href="#registration">Registration</a>
    <a href="#feedback">Feedback</a>
    <a href="#contact">Contact</a>
</nav>

<main id="main-content">

    <section id="home" aria-labelledby="home-title">
        <h2 id="home-title">Welcome to Our College</h2>

        <p>
            The student portal provides a convenient place to explore
            courses, read academic announcements, access learning
            resources, and submit registration forms.
        </p>

        <h3>Portal Features</h3>
        <ul>
            <li>Access course and subject information.</li>
            <li>Read important academic announcements.</li>
            <li>Explore study materials and resources.</li>
            <li>Submit forms and share suggestions.</li>
        </ul>

        <button type="button"
                onclick="document.getElementById('home-message').textContent='Welcome! Explore the portal sections below.'">
            View Welcome Message
        </button>

        <p id="home-message" class="message" aria-live="polite"></p>
    </section>

    <section id="profile" aria-labelledby="profile-title">
        <h2 id="profile-title">Student Profile</h2>

        <p><strong>Student Name:</strong> Sample Student</p>
        <p><strong>Department:</strong> Computer Science</p>
        <p><strong>Programme:</strong> B.Tech CSE</p>
        <p><strong>Academic Year:</strong> 2026–2027</p>

        <h3>Student Responsibilities</h3>
        <ul>
            <li>Attend classes regularly.</li>
            <li>Complete assignments on time.</li>
            <li>Follow college rules and guidelines.</li>
            <li>Participate in academic activities.</li>
        </ul>
    </section>

    <section id="courses" aria-labelledby="courses-title">
        <h2 id="courses-title">Available Courses</h2>

        <article>
            <h3>Web Development</h3>
            <p>Learn HTML, CSS, JavaScript, and website design.</p>
            <p><strong>Duration:</strong> 6 Months</p>
            <button type="button" onclick="selectCourse('Web Development')">
                Select Web Development
            </button>
        </article>

        <article>
            <h3>Data Science</h3>
            <p>Explore Python, data analysis, and visualization.</p>
            <p><strong>Duration:</strong> 1 Year</p>
            <button type="button" onclick="selectCourse('Data Science')">
                Select Data Science
            </button>
        </article>

        <article>
            <h3>Artificial Intelligence</h3>
            <p>Study machine learning and intelligent systems.</p>
            <p><strong>Duration:</strong> 1 Year</p>
            <button type="button"
                    onclick="selectCourse('Artificial Intelligence')">
                Select Artificial Intelligence
            </button>
        </article>

        <p id="course-message" class="message" aria-live="polite"></p>
    </section>

    <section id="resources" aria-labelledby="resources-title">
        <h2 id="resources-title">Academic Resources</h2>

        <article>
            <h3>Study Materials</h3>
            <p>Use lecture notes, textbooks, and subject summaries.</p>
        </article>

        <article>
            <h3>Assignments and Projects</h3>
            <p>Practise concepts through assignments and practical work.</p>
        </article>

        <article>
            <h3>Learning Objectives</h3>
            <ul>
                <li>Develop technical and practical skills.</li>
                <li>Improve problem-solving abilities.</li>
                <li>Build communication and teamwork skills.</li>
                <li>Encourage creativity and independent learning.</li>
                <li>Prepare for future career opportunities.</li>
            </ul>
        </article>
    </section>

    <section id="registration" aria-labelledby="registration-title">
        <h2 id="registration-title">Student Registration Form</h2>

        <p>Fields marked with * are compulsory.</p>

        <form id="registration-form">

            <label for="full-name">Full Name *</label>
            <input type="text" id="full-name" name="fullName"
                   autocomplete="name"
                   minlength="3" maxlength="50" required>

            <label for="email">Email Address *</label>
            <input type="email" id="email" name="email"
                   autocomplete="email" required>

            <label for="phone">Mobile Number *</label>
            <input type="tel" id="phone" name="phone"
                   autocomplete="tel"
                   pattern="[6-9][0-9]{9}"
                   aria-describedby="phone-help" required>
            <small id="phone-help">
                Enter a valid 10-digit mobile number.
            </small>

            <label for="student-id">Student ID *</label>
            <input type="text" id="student-id" name="studentId"
                   minlength="4" maxlength="15"
                   pattern="[A-Za-z0-9]{4,15}" required>

            <label for="course-choice">Select Course *</label>
            <select id="course-choice" name="course" required>
                <option value="">Choose a course</option>
                <option value="Web Development">Web Development</option>
                <option value="Data Science">Data Science</option>
                <option value="Artificial Intelligence">
                    Artificial Intelligence
                </option>
            </select>

            <fieldset>
                <legend>Preferred Learning Mode *</legend>

                <label>
                    <input type="radio" name="mode"
                           value="Online" required>
                    Online
                </label>

                <label>
                    <input type="radio" name="mode" value="Classroom">
                    Classroom
                </label>
            </fieldset>

            <label for="reason">Why do you want to join this course?</label>
            <textarea id="reason" name="reason" rows="4"
                      minlength="10" maxlength="300"
                      aria-describedby="reason-help"
                      placeholder="Enter your learning goals"></textarea>
            <small id="reason-help">
                Describe your interests in at least 10 characters.
            </small>

            <label>
                <input type="checkbox" name="declaration" required>
                I confirm that the information provided is correct. *
            </label>

            <button type="submit">Submit Registration</button>
            <button type="reset">Clear Form</button>
        </form>

        <p id="registration-message" class="message"
           role="status" aria-live="polite"></p>
    </section>

    <section id="feedback" aria-labelledby="feedback-title">
        <h2 id="feedback-title">Student Feedback</h2>

        <p>Share your experience to help us improve the portal.</p>

        <form id="feedback-form">
            <label for="rating">Rate Your Experience *</label>
            <select id="rating" name="rating" required>
                <option value="">Choose a rating</option>
                <option value="Excellent">Excellent</option>
                <option value="Good">Good</option>
                <option value="Average">Average</option>
                <option value="Needs Improvement">Needs Improvement</option>
            </select>

            <label for="comments">Comments and Suggestions *</label>
            <textarea id="comments" name="comments" rows="4"
                      minlength="5" maxlength="300" required></textarea>

            <button type="submit">Send Feedback</button>
            <button type="reset">Clear Feedback</button>
        </form>

        <p id="feedback-message" class="message"
           role="status" aria-live="polite"></p>
    </section>

</main>

<aside aria-labelledby="notice-title">
    <h2 id="notice-title">Important Notice</h2>
    <p>
        Check official college announcements for examination schedules,
        assignment deadlines, admission updates, and academic events.
    </p>
</aside>

<footer id="contact">
    <h2>Contact Information</h2>
    <p><strong>Department:</strong> Computer Science</p>
    <p><strong>Email:</strong> info@example.com</p>
    <p>For academic assistance, contact the college administration.</p>
    <p>&copy; 2026 College Student Portal</p>
    <a href="#main-content">Back to Main Content</a>
</footer>

<script>
    function selectCourse(course) {
        document.getElementById("course-choice").value = course;
        document.getElementById("course-message").textContent =
            course + " selected. Complete the registration form.";
        document.getElementById("registration-title").scrollIntoView();
        document.getElementById("full-name").focus();
    }

    document.getElementById("registration-form")
        .addEventListener("submit", function(event) {
            event.preventDefault();

            document.getElementById("registration-message").textContent =
                "The form passed validation. This is a demonstration; no data was saved.";

            this.reset();
        });

    document.getElementById("feedback-form")
        .addEventListener("submit", function(event) {
            event.preventDefault();

            document.getElementById("feedback-message").textContent =
                "Thank you! Your feedback form passed validation. No data was saved.";

            this.reset();
        });
</script>

</body>
</html>