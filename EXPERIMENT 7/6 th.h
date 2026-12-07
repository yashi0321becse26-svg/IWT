<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">

    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <meta name="description" content="Explore college courses in Computer Science, Data Science, Web Development, Artificial Intelligence, and Information Technology.">

    <meta name="keywords" content="college courses, computer science, web development, data science, online courses">

    <meta name="author" content="College Course Portal">

    <meta name="robots" content="index, follow">

    <title>Online College Course Portal | Explore Courses</title>

    <link rel="icon" type="image/svg+xml"
          href="data:image/svg+xml,%3Csvg xmlns='http://www.w3.org/2000/svg' viewBox='0 0 100 100'%3E%3Ctext y='.9em' font-size='85'%3E%F0%9F%8E%93%3C/text%3E%3C/svg%3E">

    <style>
        * {
            box-sizing: border-box;
        }

        body {
            font-family: Arial, sans-serif;
            margin: 15px;
            color: black;
            background: white;
            line-height: 1.6;
        }

        header {
            border: 2px solid black;
            padding: 15px;
            text-align: center;
        }

        nav {
            border: 1px solid black;
            padding: 12px;
            margin-top: 15px;
            text-align: center;
        }

        nav a {
            color: black;
            margin: 0 15px;
            font-weight: bold;
            text-decoration: none;
        }

        main {
            width: 100%;
            margin-top: 20px;
        }

        .intro {
            border: 1px solid black;
            padding: 20px;
            margin-bottom: 20px;
        }

        .course-layout {
            display: grid;
            grid-template-columns: 1fr 1fr;
            gap: 20px;
        }

        section, article, aside {
            border: 1px solid black;
            padding: 20px;
            margin-bottom: 20px;
        }

        h2, h3 {
            border-bottom: 1px solid black;
            padding-bottom: 8px;
        }

        .course-list {
            display: grid;
            grid-template-columns: 1fr 1fr;
            gap: 15px;
        }

        .course {
            border: 1px solid black;
            padding: 15px;
        }

        .course h3 {
            margin-top: 0;
        }

        .details {
            width: 100%;
            border-collapse: collapse;
        }

        .details th, .details td {
            border: 1px solid black;
            padding: 10px;
            text-align: left;
        }

        .details th {
            font-weight: bold;
        }

        .register {
            border: 1px solid black;
            padding: 20px;
            margin-top: 20px;
        }

        label {
            display: block;
            margin-top: 12px;
            font-weight: bold;
        }

        input, select, textarea {
            width: 100%;
            padding: 10px;
            margin-top: 5px;
            border: 1px solid black;
            font-size: 14px;
        }

        button {
            border: 1px solid black;
            background: white;
            padding: 10px 25px;
            margin-top: 15px;
            cursor: pointer;
        }

        footer {
            border: 1px solid black;
            padding: 15px;
            text-align: center;
            margin-top: 20px;
        }

        footer a {
            color: black;
        }

        @media (max-width: 750px) {
            .course-layout, .course-list {
                grid-template-columns: 1fr;
            }

            nav a {
                display: inline-block;
                margin: 5px 8px;
            }
        }
    </style>
</head>

<body>

    <header>
        <h1>ONLINE COLLEGE COURSE PORTAL</h1>
        <p>Learn New Skills and Build Your Future</p>
    </header>

    <nav aria-label="Main navigation">
        <a href="#home">Home</a>
        <a href="#courses">Courses</a>
        <a href="#details">Course Details</a>
        <a href="#benefits">Benefits</a>
        <a href="#register">Registration</a>
        <a href="#contact">Contact</a>
    </nav>

    <main>

        <section id="home" class="intro">
            <h2>Welcome to Our College</h2>

            <p>
                Welcome to our Online College Course Portal. We provide
                information about different academic programmes and
                technology courses. Students can explore course details,
                understand the subjects covered, and choose a course
                according to their interests and career goals.
            </p>

            <p>
                Our courses focus on theoretical knowledge, practical
                learning, problem-solving, and the development of
                professional skills.
            </p>
        </section>

        <div class="course-layout">

            <section id="courses">
                <h2>Available Courses</h2>

                <div class="course-list">

                    <article class="course">
                        <h3>Computer Science</h3>
                        <p>
                            Learn programming, algorithms, operating
                            systems, databases, and computer networks.
                        </p>
                        <p><strong>Duration:</strong> 4 Years</p>
                        <p><strong>Level:</strong> Undergraduate</p>
                        <a href="#details">View Details</a>
                    </article>

                    <article class="course">
                        <h3>Web Development</h3>
                        <p>
                            Learn HTML, CSS, JavaScript, website design,
                            and responsive webpage development.
                        </p>
                        <p><strong>Duration:</strong> 6 Months</p>
                        <p><strong>Level:</strong> Beginner</p>
                        <a href="#details">View Details</a>
                    </article>

                    <article class="course">
                        <h3>Data Science</h3>
                        <p>
                            Understand data analysis, statistics,
                            Python programming, and data visualization.
                        </p>
                        <p><strong>Duration:</strong> 1 Year</p>
                        <p><strong>Level:</strong> Intermediate</p>
                        <a href="#details">View Details</a>
                    </article>

                    <article class="course">
                        <h3>Artificial Intelligence</h3>
                        <p>
                            Explore machine learning, intelligent
                            systems, automation, and AI applications.
                        </p>
                        <p><strong>Duration:</strong> 1 Year</p>
                        <p><strong>Level:</strong> Intermediate</p>
                        <a href="#details">View Details</a>
                    </article>

                </div>
            </section>

            <section id="details">
                <h2>Course Information</h2>

                <p>
                    The following table provides a simple comparison
                    of the available courses.
                </p>

                <table class="details">
                    <thead>
                        <tr>
                            <th>Course Name</th>
                            <th>Duration</th>
                            <th>Mode</th>
                        </tr>
                    </thead>

                    <tbody>
                        <tr>
                            <td>Computer Science</td>
                            <td>4 Years</td>
                            <td>Regular</td>
                        </tr>

                        <tr>
                            <td>Web Development</td>
                            <td>6 Months</td>
                            <td>Online</td>
                        </tr>

                        <tr>
                            <td>Data Science</td>
                            <td>1 Year</td>
                            <td>Online</td>
                        </tr>

                        <tr>
                            <td>Artificial Intelligence</td>
                            <td>1 Year</td>
                            <td>Online</td>
                        </tr>
                    </tbody>
                </table>

                <aside>
                    <h3>Important Information</h3>
                    <p>
                        Students should check the eligibility criteria,
                        course syllabus, duration, and admission
                        requirements before applying.
                    </p>
                </aside>
            </section>

            <section id="benefits">
                <h2>Benefits of Online Learning</h2>

                <ul>
                    <li>Learn from different locations.</li>
                    <li>Access learning materials online.</li>
                    <li>Develop technical and professional skills.</li>
                    <li>Study at a flexible pace where supported.</li>
                    <li>Improve knowledge through practical projects.</li>
                </ul>

                <h3>Skills You Can Develop</h3>

                <ol>
                    <li>Programming and coding</li>
                    <li>Communication and teamwork</li>
                    <li>Logical thinking</li>
                    <li>Problem-solving</li>
                    <li>Project development</li>
                </ol>
            </section>

            <section>
                <h2>Learning Objectives</h2>

                <p>After completing a suitable course, students should be able to:</p>

                <ul>
                    <li>Understand important concepts in their subject.</li>
                    <li>Apply theoretical knowledge to practical tasks.</li>
                    <li>Use relevant software and development tools.</li>
                    <li>Complete projects related to their course.</li>
                    <li>Prepare for further study or career opportunities.</li>
                </ul>

                <h3>Who Can Apply?</h3>

                <p>
                    Eligibility depends on the selected programme.
                    Students should review the admission requirements
                    before completing the registration form.
                </p>
            </section>

        </div>

        <section id="register" class="register">
            <h2>Course Registration Form</h2>

            <p>Enter your information to submit a course enquiry.</p>

            <form action="#" method="post">

                <label for="student">Full Name:</label>
                <input type="text" id="student" name="student"
                       minlength="3" maxlength="50" required>

                <label for="email">Email Address:</label>
                <input type="email" id="email" name="email" required>

                <label for="phone">Mobile Number:</label>
                <input type="tel" id="phone" name="phone"
                       pattern="[6-9][0-9]{9}"
                       title="Enter a valid 10-digit mobile number"
                       required>

                <label for="selected-course">Choose a Course:</label>
                <select id="selected-course" name="course" required>
                    <option value="">Select a course</option>
                    <option value="Computer Science">Computer Science</option>
                    <option value="Web Development">Web Development</option>
                    <option value="Data Science">Data Science</option>
                    <option value="Artificial Intelligence">
                        Artificial Intelligence
                    </option>
                </select>

                <label for="message">Your Message:</label>
                <textarea id="message" name="message" rows="4"
                          maxlength="300"
                          placeholder="Write your questions or interests"></textarea>

                <button type="submit">Submit Enquiry</button>
                <button type="reset">Clear Form</button>

            </form>
        </section>

        <section id="contact">
            <h2>Contact Information</h2>

            <p><strong>Email:</strong> info@example.com</p>
            <p><strong>Office:</strong> College Admission Department</p>
            <p><strong>Working Hours:</strong> Monday to Friday</p>

            <p>
                For course-related questions, contact the college
                admission department.
            </p>
        </section>

    </main>

    <footer>
        <p>&copy; 2026 Online College Course Portal. All rights reserved.</p>
        <p>
            <a href="#home">Back to Top</a>
        </p>
    </footer>

</body>
</html>