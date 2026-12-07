<!DOCTYPE html>
<html>
<head>
    <title>Responsive News Portal</title>

    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <style>

        * {
            box-sizing: border-box;
        }

        body {
            margin: 0;
            padding: 0;
            font-family: Arial, sans-serif;
            background-color: #f2f2f2;
        }

        /* Header */
        header {
            width: 100%;
            background-color: darkblue;
            color: white;
            text-align: center;
            padding: 2vh 2vw;
        }

        header h1 {
            font-size: 2.5rem;
            margin: 0.5rem;
        }

        header p {
            font-size: 1rem;
        }

        /* Navigation */
        nav {
            background-color: #333;
            display: flex;
            justify-content: center;
            flex-wrap: wrap;
            gap: 2rem;
            padding: 1rem;
        }

        nav a {
            color: white;
            text-decoration: none;
            font-size: 1rem;
        }

        /* Main Content */
        .container {
            width: 100%;
            padding: 2vw;
            display: flex;
            gap: 1.5rem;
        }

        .main-news {
            width: 70%;
        }

        .sidebar {
            width: 30%;
            background-color: white;
            padding: 1.5rem;
            border: 1px solid #ccc;
        }

        /* News Cards */
        .news-card {
            background-color: white;
            padding: 1.5rem;
            margin-bottom: 1.5rem;
            border: 1px solid #ccc;
            border-radius: 8px;
        }

        .news-card h2 {
            color: darkblue;
            font-size: 1.5rem;
        }

        .news-card p {
            color: #444;
            font-size: 1rem;
            line-height: 1.6;
        }

        .news-card a {
            color: blue;
            text-decoration: none;
        }

        .sidebar h2 {
            color: darkblue;
        }

        .sidebar li {
            margin-bottom: 1rem;
        }

        /* Footer */
        footer {
            background-color: darkblue;
            color: white;
            text-align: center;
            padding: 1.5rem;
            width: 100%;
        }

        /* Tablet Breakpoint */
        @media screen and (max-width: 768px) {

            header h1 {
                font-size: 2rem;
            }

            .container {
                flex-direction: column;
            }

            .main-news,
            .sidebar {
                width: 100%;
            }

            nav {
                gap: 1rem;
            }
        }

        /* Mobile Breakpoint */
        @media screen and (max-width: 480px) {

            header h1 {
                font-size: 1.5rem;
            }

            header p {
                font-size: 0.9rem;
            }

            nav {
                flex-direction: column;
                align-items: center;
                gap: 0.8rem;
            }

            .container {
                padding: 1rem;
            }

            .news-card {
                padding: 1rem;
            }

            .news-card h2 {
                font-size: 1.2rem;
            }

            .news-card p {
                font-size: 0.9rem;
            }

            .sidebar {
                padding: 1rem;
            }
        }

    </style>
</head>

<body>

    <!-- Header -->
    <header>
        <h1>DAILY NEWS PORTAL</h1>
        <p>Your Source of Latest News and Updates</p>
    </header>

    <!-- Navigation -->
    <nav>
        <a href="#home">Home</a>
        <a href="#national">National</a>
        <a href="#international">International</a>
        <a href="#sports">Sports</a>
        <a href="#technology">Technology</a>
        <a href="#education">Education</a>
    </nav>

    <!-- Main Section -->
    <div class="container">

        <div class="main-news">

            <div class="news-card" id="home">
                <h2>Welcome to Daily News Portal</h2>

                <p>
                    Welcome to our news portal.
                    Get the latest updates about national
                    and international news, sports,
                    technology, education and business.
                </p>

                <a href="#">Read More</a>
            </div>

            <div class="news-card" id="national">
                <h2>National News</h2>

                <p>
                    Read important news and updates
                    from different states and cities.
                    Stay informed about government,
                    development and social activities.
                </p>

                <a href="#">Read More</a>
            </div>

            <div class="news-card" id="international">
                <h2>International News</h2>

                <p>
                    Get updates about important events
                    happening around the world.
                    Learn about global developments,
                    countries and international affairs.
                </p>

                <a href="#">Read More</a>
            </div>

            <div class="news-card" id="sports">
                <h2>Sports News</h2>

                <p>
                    Find the latest sports updates,
                    cricket scores, football matches,
                    tournaments and player achievements.
                </p>

                <a href="#">Read More</a>
            </div>

            <div class="news-card" id="technology">
                <h2>Technology News</h2>

                <p>
                    Explore new technologies, artificial
                    intelligence, computers, mobile phones
                    and digital innovations.
                </p>

                <a href="#">Read More</a>
            </div>

            <div class="news-card" id="education">
                <h2>Education News</h2>

                <p>
                    Get information about examinations,
                    results, admissions, scholarships
                    and educational opportunities.
                </p>

                <a href="#">Read More</a>
            </div>

        </div>

        <!-- Sidebar -->
        <aside class="sidebar">

            <h2>Latest Updates</h2>

            <ul>
                <li>Latest National Headlines</li>
                <li>International Updates</li>
                <li>Today's Sports News</li>
                <li>New Technology Updates</li>
                <li>Education News</li>
            </ul>

            <h2>About Us</h2>

            <p>
                Daily News Portal provides useful
                information and news updates to
                readers in one place.
            </p>

        </aside>

    </div>

    <!-- Footer -->
    <footer>
        <p>Daily News Portal</p>
        <p>Copyright ©️ 2026 All Rights Reserved</p>
    </footer>

</body>
</html>