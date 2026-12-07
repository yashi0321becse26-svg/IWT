 <!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>College Event Webpage</title>

    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 0;
            padding: 20px;
        }

        header, footer {
            border: 1px solid black;
            padding: 15px;
            text-align: center;
            margin-bottom: 20px;
        }

        nav {
            text-align: center;
            border: 1px solid black;
            padding: 12px;
            margin-bottom: 20px;
        }

        nav a {
            margin: 0 15px;
            color: black;
        }

        .container {
            display: flex;
            gap: 20px;
            align-items: stretch;
        }

        .left, .right {
            width: 50%;
            border: 1px solid black;
            padding: 15px;
            box-sizing: border-box;
        }

        img, video {
            max-width: 100%;
            height: auto;
            display: block;
            margin: 10px auto;
        }

        audio {
            width: 100%;
            margin: 10px 0;
        }

        h2 {
            text-align: center;
        }

        input, select, textarea {
            width: 95%;
            padding: 8px;
            margin: 8px 0;
            border: 1px solid black;
            box-sizing: border-box;
        }

        button {
            padding: 10px 18px;
            border: 1px solid black;
            background: white;
            cursor: pointer;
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

<header>
    <h1>Annual College Tech Fest 2026</h1>
    <p>B.Tech Computer Science and Engineering Department</p>
    <p>Learn, Innovate and Celebrate Together!</p>
</header>

<nav>
    <a href="#about">About Event</a>
    <a href="#activities">Activities</a>
    <a href="#media">Event Media</a>
    <a href="#register">Registration</a>
</nav>

<div class="container">

    <!-- LEFT SIDE -->
    <div class="left">

        <section id="about">
            <h2>About Our Event</h2>

            <p>
                Our college is organizing an Annual Tech Fest to encourage
                creativity, innovation and technical knowledge among students.
                The event provides an opportunity to learn new technologies,
                share ideas and participate in exciting competitions.
            </p>

            <p><b>Date:</b> 25 November 2026</p>
            <p><b>Time:</b> 10:00 AM onwards</p>
            <p><b>Venue:</b> College Auditorium</p>
            <p><b>Organized By:</b> Computer Science Department</p>
        </section>

        <hr>

        <section id="activities">
            <h2>Event Activities</h2>

            <ul>
                <li>Coding Competition</li>
                <li>Web Development Contest</li>
                <li>Project Exhibition</li>
                <li>Quiz Competition</li>
                <li>Robotics Demonstration</li>
                <li>Technical Paper Presentation</li>
                <li>Cultural Performances</li>
            </ul>
        </section>

        <hr>

        <!-- EVENT PHOTOS -->
        <section>
            <h2>Event Photos</h2>

            <img
                src="https://images.unsplash.com/photo-1540575467063-178a50c2df87?auto=format&fit=crop&w=800&q=80"
                alt="People attending a conference event"
                loading="lazy"
            >

            <p>Students and guests participating in an event.</p>

            <img
                src="https://images.unsplash.com/photo-1516321318423-f06f85e504b3?auto=format&fit=crop&w=800&q=80"
                alt="Students working with computers"
                loading="lazy"
            >

            <p>Students learning and working with technology.</p>
        </section>

        <hr>

        <!-- EVENT AUDIO -->
        <section id="media">
            <h2>Event Audio</h2>

            <p>Click the play button to listen to a sample audio clip:</p>

            <audio controls preload="metadata">
                <source
                    src="https://interactive-examples.mdn.mozilla.net/media/cc0-audio/t-rex-roar.mp3"
                    type="audio/mpeg"
                >
                Your browser does not support audio.
            </audio>

            <p>
                This is a sample sound for demonstrating the HTML audio
                element. You can replace it with your college announcement.
            </p>
        </section>

    </div>

    <!-- RIGHT SIDE -->
    <div class="right">

        <section>
            <h2>Event Highlights</h2>

            <img
                src="https://images.unsplash.com/photo-1517486808906-6ca8b3f04846?auto=format&fit=crop&w=800&q=80"
                alt="Students spending time together"
                loading="lazy"
            >

            <p>
                The tech fest brings together students and teachers to
                explore programming, technology, teamwork and innovation.
                Participants can showcase their talents and learn from others.
            </p>
        </section>

        <hr>

        <!-- EVENT VIDEO -->
        <section>
            <h2>Event Video</h2>

            <video
                controls
                width="100%"
                preload="metadata"
                poster="https://images.unsplash.com/photo-1540575467063-178a50c2df87?auto=format&fit=crop&w=800&q=80"
            >
                <source
                    src="https://interactive-examples.mdn.mozilla.net/media/cc0-videos/flower.mp4"
                    type="video/mp4"
                >
                Your browser does not support video.
            </video>

            <p>
                Click the play button to watch the sample video.
                Replace it with a video of your college event when available.
            </p>
        </section>

        <hr>

        <section>
            <h2>Important Instructions</h2>

            <ul>
                <li>Students must carry their college ID cards.</li>
                <li>Participants should arrive on time.</li>
                <li>Register before the event begins.</li>
                <li>Maintain discipline throughout the event.</li>
                <li>Follow the instructions of event coordinators.</li>
            </ul>
        </section>

        <hr>

        <!-- REGISTRATION FORM -->
        <section id="register">
            <h2>Event Registration</h2>

            <form id="registrationForm">

                <label for="name">Full Name:</label>
                <input
                    type="text"
                    id="name"
                    name="name"
                    placeholder="Enter your name"
                    required
                >

                <label for="email">Email Address:</label>
                <input
                    type="email"
                    id="email"
                    name="email"
                    placeholder="Enter your email"
                    required
                >

                <label for="course">Course:</label>
                <select id="course" name="course" required>
                    <option value="">Select your course</option>
                    <option>B.Tech Computer Science</option>
                    <option>B.Tech Data Science</option>
                    <option>B.Tech Artificial Intelligence</option>
                    <option>Other</option>
                </select>

                <label for="activity">Choose Activity:</label>
                <select id="activity" name="activity" required>
                    <option value="">Select activity</option>
                    <option>Coding Competition</option>
                    <option>Web Development</option>
                    <option>Project Exhibition</option>
                    <option>Quiz Competition</option>
                    <option>Cultural Performance</option>
                </select>

                <label for="message">Additional Details:</label>
                <textarea
                    id="message"
                    name="message"
                    rows="3"
                    placeholder="Enter your message"
                ></textarea>

                <button type="submit">Register</button>
                <button type="reset">Reset</button>

                <p id="formMessage" role="status" aria-live="polite"></p>

            </form>
        </section>

    </div>

</div>

<footer>
    <p>&copy; 2026 Computer Science Department</p>
    <p>Contact: college@example.com</p>
    <p>Thank you for being a part of our college event!</p>
</footer>

<script>
    document.getElementById("registrationForm").addEventListener("submit", function(event) {
        event.preventDefault();

        document.getElementById("formMessage").textContent =
            "Form validated successfully! This demo does not save registration data.";
    });

    document.getElementById("registrationForm").addEventListener("reset", function() {
        document.getElementById("formMessage").textContent = "";
    });
</script>

</body>
</html>