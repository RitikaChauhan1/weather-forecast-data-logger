🌦️ Weather Forecast Data Logger

This project is a simple weather data logging system made using **C language**, **HTML**, **CSS**, and **CGI (Common Gateway Interface)**.  
It allows users to enter daily weather details through a web form and view all saved records in a table format.



## 📌 Features
- Add new weather records (Date, Temperature, Humidity, Wind Speed, Condition)
- View all saved weather records in a table
- Data is stored in a text file (`weather_log.txt`)
- Built using C and runs locally with **XAMPP (Apache Server)**
- Simple, lightweight, and runs offline


## 🛠️ Requirements
- XAMPP (with Apache)
- GCC compiler (MinGW for Windows)
- Web browser (Chrome, Edge, etc.)


## ⚙️ How to Run

1. **Install XAMPP**  
   Download and install from [https://www.apachefriends.org](https://www.apachefriends.org)

2. **Start Apache** from XAMPP Control Panel.

3. **Copy project folder** to:
```

C:\xampp\htdocs\weather_web_project
```

4. **Open terminal** and compile the C program:
```

cd C:\xampp\htdocs\weather_web_project\cgi-bin
gcc weather_logger.c -o weather_logger.cgi
```

5. **Move the compiled file** to Apache’s default CGI folder:

   ```
   C:\xampp\cgi-bin\
   ```

6. **Run the project** in your browser:

   ```
   http://localhost/weather_web_project/index.html
   ```

7. Add weather data and click **View Records** to see the stored entries.

---

## 📂 Project Structure

```
weather_web_project/
│
├── index.html          # Frontend form
├── style.css           # Styling
└── cgi-bin/
    ├── weather_logger.c    # Backend C program
    └── weather_log.txt     # Data file (auto-created)
```

---

## 🧠 How It Works

* The user fills the form in `index.html`
* Apache executes `weather_logger.cgi` (compiled from C)
* The program reads input using `getenv("QUERY_STRING")`
* Saves data to `weather_log.txt`
* Displays results dynamically in the browser

---

## 👩‍💻 Author

**Ritika Chauhan**
GitHub: [RitikaChauhan1](https://github.com/RitikaChauhan1)

---

## 📝 License

This project is free for educational and learning purposes.

```

---

✅ **Instructions:**  
Copy everything above ⬆️ into a file named **`README.md`** inside your project folder (or directly on GitHub).  
GitHub will automatically display it in a clean, formatted style.
```
