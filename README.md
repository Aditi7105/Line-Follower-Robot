# Line Follower Robot using Arduino

A simple and efficient Line Follower Robot built using Arduino UNO, L298N Motor Driver, and 2 IR Sensors.

## 📌 Project Overview

This robot follows a black line on a white surface using two IR sensors.  
The sensors detect the line position and control the motors accordingly.

---

# 🛠 Components Used

- Arduino UNO
- L298N Motor Driver
- 2 IR Sensors
- BO Motors
- Robot Chassis
- Wheels
- Battery Pack (7V–12V)
- Jumper Wires

---

# ⚙ Working Principle

- Both sensors on white → Robot moves forward
- Left sensor detects black → Robot turns left
- Right sensor detects black → Robot turns right
- Both sensors detect black → Robot stops

---

# 🔌 Circuit Connections

| Component | Arduino Pin |
|---|---|
| Left IR OUT | D2 |
| Right IR OUT | D3 |
| ENA | D5 |
| IN1 | D6 |
| IN2 | D7 |
| IN3 | D8 |
| IN4 | D9 |
| ENB | D10 |

---

# 💻 Tech Stack

- Arduino IDE
- Embedded C / C++
- IR Sensor Based Line Detection
- Motor Control using PWM

---

# 📂 Project Structure

```bash
Line-Follower-Robot/
│
├── line_follower.ino
├── README.md
├── .gitignore
└── circuit_diagram.png
```

---

# 🚀 How to Run

1. Connect all components as per circuit diagram.
2. Open the code in Arduino IDE.
3. Select:
   - Board: Arduino UNO
   - Correct COM Port
4. Upload the code.
5. Place the robot on the track and power it ON.

---

# 📸 Circuit Diagram

Add your generated circuit diagram image here:

```markdown
![Circuit Diagram](circuit_diagram.png)
```

---

# 🎯 Features

- Simple line tracking
- Low-cost implementation
- Easy to understand
- Beginner-friendly robotics project

---

# 🔮 Future Improvements

- PID Control
- Obstacle Avoidance
- Bluetooth/WiFi Control
- Speed Optimization
- Maze Solving

---

# 👨‍💻 Author

Dipanjan Khatua
