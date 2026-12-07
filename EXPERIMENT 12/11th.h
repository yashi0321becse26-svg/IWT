<!DOCTYPE html>
<html>
<head>
    <title>Product and Service Card Layout</title>

    <style>
        * {
            box-sizing: border-box;
        }

        body {
            margin: 0;
            padding: 0;
            width: 100%;
            font-family: Arial, sans-serif;
            background-color: #f2f2f2;
        }

        header {
            width: 100%;
            background-color: lightblue;
            padding: 25px;
            text-align: center;
        }

        h1 {
            color: darkblue;
            font-size: 32px;
        }

        nav {
            width: 100%;
            background-color: #333;
            padding: 15px;
            text-align: center;
        }

        nav a {
            color: white;
            text-decoration: none;
            margin: 20px;
            font-size: 18px;
        }

        .intro {
            width: 100%;
            padding: 25px;
            background-color: white;
        }

        .intro h2 {
            color: darkgreen;
        }

        .intro p {
            font-size: 18px;
            line-height: 1.6;
        }

        .container {
            width: 100%;
            display: flex;
            gap: 20px;
            padding: 25px;
        }

        .card {
            width: 33.33%;
            height: 350px;
            padding: 25px;
            margin: 5px;
            border: 2px solid black;
            background-color: white;
            text-align: center;
        }

        .card h2 {
            color: darkblue;
            font-size: 24px;
        }

        .card p {
            color: #444;
            font-size: 17px;
            line-height: 1.5;
        }

        .price {
            color: green;
            font-size: 22px;
            font-weight: bold;
        }

        button {
            background-color: blue;
            color: white;
            border: none;
            padding: 12px 25px;
            font-size: 16px;
            cursor: pointer;
        }

        .services {
            width: 100%;
            background-color: white;
            padding: 25px;
        }

        .services h2 {
            color: darkgreen;
        }

        .services p {
            font-size: 18px;
            line-height: 1.6;
        }

        footer {
            width: 100%;
            background-color: lightblue;
            padding: 20px;
            text-align: center;
        }

    </style>
</head>

<body>

    <header>
        <h1>Our Products and Services</h1>
        <p>Quality Products and Best Services</p>
    </header>

    <nav>
        <a href="#home">Home</a>
        <a href="#products">Products</a>
        <a href="#services">Services</a>
        <a href="#contact">Contact</a>
    </nav>

    <section class="intro" id="home">
        <h2>Welcome to Our Website</h2>

        <p>
            We provide different products and services
            to make your daily life easier. Our aim is
            to provide quality products, affordable prices
            and excellent customer service.
        </p>
    </section>

    <section id="products">

        <div class="container">

            <div class="card">
                <h2>Laptop</h2>

                <p>
                    A laptop is a portable computer used
                    for education, office work, programming
                    and entertainment.
                </p>

                <p class="price">₹45,000</p>

                <button>View Details</button>
            </div>

            <div class="card">
                <h2>Smartphone</h2>

                <p>
                    A smartphone helps users communicate,
                    browse the internet, take photos
                    and use different applications.
                </p>

                <p class="price">₹15,000</p>

                <button>View Details</button>
            </div>

            <div class="card">
                <h2>Headphones</h2>

                <p>
                    Headphones provide a comfortable
                    listening experience for music,
                    online classes and meetings.
                </p>

                <p class="price">₹2,000</p>

                <button>View Details</button>
            </div>

        </div>

    </section>

    <section class="services" id="services">

        <h2>Our Services</h2>

        <p>
            We also provide web designing, website
            development and technical support services.
            Our services help students and businesses
            improve their online presence.
        </p>

        <p>
            We focus on quality, customer satisfaction
            and affordable solutions.
        </p>

    </section>

    <section class="services" id="contact">

        <h2>Contact Us</h2>

        <p>Email: example@gmail.com</p>
        <p>Phone: 9876543210</p>
        <p>Address: India</p>

    </section>

    <footer>
        <p>Thank You for Visiting Our Website!</p>
        <p>Copyright ©️ 2026 Product and Service Website</p>
    </footer>

</body>
</html>