<!DOCTYPE html>
<html>
<head>
    <title>Responsive Food Menu</title>

    <style>

        * {
            box-sizing: border-box;
        }

        body {
            margin: 0;
            padding: 0;
            font-family: Arial, sans-serif;
            background-color: #f5f5f5;
        }

        /* Header */
        header {
            width: 100%;
            background-color: orange;
            padding: 25px;
            text-align: center;
        }

        header h1 {
            color: white;
            font-size: 35px;
        }

        header p {
            color: white;
            font-size: 18px;
        }

        /* Navigation */
        nav {
            width: 100%;
            background-color: #333;
            display: flex;
            justify-content: center;
            flex-wrap: wrap;
            padding: 15px;
            gap: 30px;
        }

        nav a {
            color: white;
            text-decoration: none;
            font-size: 18px;
        }

        /* Introduction */
        .intro {
            width: 100%;
            background-color: white;
            padding: 25px;
            text-align: center;
        }

        .intro h2 {
            color: darkorange;
        }

        .intro p {
            font-size: 18px;
            line-height: 1.6;
        }

        /* Food Menu */
        .menu {
            width: 100%;
            padding: 25px;
        }

        .menu h2 {
            text-align: center;
            color: darkgreen;
            font-size: 30px;
        }

        /* Flexbox Container */
        .food-container {
            display: flex;
            flex-direction: row;
            flex-wrap: wrap;
            justify-content: space-around;
            align-items: stretch;
            gap: 20px;
            width: 100%;
        }

        /* Food Cards */
        .food-card {
            background-color: white;
            border: 2px solid #ccc;
            border-radius: 10px;
            padding: 20px;
            margin: 5px;
            flex: 1 1 250px;
            max-width: 350px;
            text-align: center;
        }

        .food-card h3 {
            color: darkorange;
            font-size: 23px;
        }

        .food-card p {
            color: #444;
            font-size: 16px;
            line-height: 1.5;
        }

        .price {
            color: green;
            font-size: 22px;
            font-weight: bold;
        }

        button {
            background-color: orange;
            color: white;
            border: none;
            padding: 12px 25px;
            font-size: 16px;
            cursor: pointer;
            border-radius: 5px;
        }

        /* About Section */
        .about {
            width: 100%;
            background-color: white;
            padding: 30px;
            text-align: center;
        }

        .about h2 {
            color: darkgreen;
        }

        .about p {
            font-size: 18px;
            line-height: 1.6;
        }

        /* Footer */
        footer {
            width: 100%;
            background-color: #333;
            color: white;
            text-align: center;
            padding: 20px;
        }

        /* Responsive Design */
        @media (max-width: 600px) {

            header h1 {
                font-size: 26px;
            }

            nav {
                flex-direction: column;
                align-items: center;
                gap: 15px;
            }

            .food-container {
                flex-direction: column;
                align-items: center;
            }

            .food-card {
                width: 100%;
                max-width: 100%;
            }
        }

    </style>
</head>

<body>

    <!-- Header -->
    <header>
        <h1>Delicious Food Corner</h1>
        <p>Fresh Food and Best Taste</p>
    </header>

    <!-- Navigation -->
    <nav>
        <a href="#home">Home</a>
        <a href="#menu">Food Menu</a>
        <a href="#about">About Us</a>
        <a href="#contact">Contact</a>
    </nav>

    <!-- Introduction -->
    <section class="intro" id="home">
        <h2>Welcome to Our Restaurant</h2>

        <p>
            Welcome to Delicious Food Corner.
            We provide fresh, tasty and healthy food
            at affordable prices. Explore our food menu
            and enjoy your favourite dishes.
        </p>
    </section>

    <!-- Food Menu -->
    <section class="menu" id="menu">

        <h2>Our Food Menu</h2>

        <div class="food-container">

            <div class="food-card">
                <h3>Pizza</h3>

                <p>
                    Delicious cheese pizza prepared
                    with fresh vegetables and toppings.
                </p>

                <p class="price">₹199</p>

                <button>Order Now</button>
            </div>

            <div class="food-card">
                <h3>Burger</h3>

                <p>
                    Fresh and crispy burger with
                    cheese, vegetables and tasty sauce.
                </p>

                <p class="price">₹99</p>

                <button>Order Now</button>
            </div>

            <div class="food-card">
                <h3>Pasta</h3>

                <p>
                    Creamy pasta prepared with
                    delicious sauce and fresh ingredients.
                </p>

                <p class="price">₹149</p>

                <button>Order Now</button>
            </div>

            <div class="food-card">
                <h3>Sandwich</h3>

                <p>
                    Healthy and tasty sandwich
                    filled with fresh vegetables.
                </p>

                <p class="price">₹79</p>

                <button>Order Now</button>
            </div>

            <div class="food-card">
                <h3>French Fries</h3>

                <p>
                    Crispy golden potato fries
                    served with tomato sauce.
                </p>

                <p class="price">₹89</p>

                <button>Order Now</button>
            </div>

            <div class="food-card">
                <h3>Cold Coffee</h3>

                <p>
                    Fresh and refreshing cold coffee
                    with a rich creamy taste.
                </p>

                <p class="price">₹119</p>

                <button>Order Now</button>
            </div>

        </div>
    </section>

    <!-- About Us -->
    <section class="about" id="about">

        <h2>About Our Restaurant</h2>

        <p>
            Our restaurant offers a variety of delicious
            food items made with fresh ingredients.
            We focus on food quality, hygiene and
            customer satisfaction.
        </p>

    
  
    <!-- Footer -->
    <footer>
        <p>Thank You for Visiting Delicious Food Corner!</p>
        <p>Copyright ©️ 2026 All Rights Reserved</p>
    </footer>

</body>
</html>
