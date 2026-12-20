# ♾️ Arduino Figure-of-Eight Robot

### Open-Loop Differential Drive Robotics Using PWM and Timing

<p align="center">
  <b>An Arduino-based mobile robot designed to navigate a figure-of-eight trajectory using differential motor control, PWM speed regulation, and time-based motion planning.</b>
</p>

---

## 📌 Project Overview

The **Arduino Figure-of-Eight Robot** is an autonomous mobile robotics project that demonstrates open-loop trajectory control using an Arduino UNO, an L293D motor driver, and DC geared motors.

The robot is programmed to follow a continuous figure-of-eight path consisting of two circular loops in opposite directions. Since the trajectory is not physically marked on the floor, the robot relies entirely on predefined motor speeds and movement durations.

The system uses differential drive principles to generate curved motion by controlling the relative speeds of the left and right motor groups.

This project explores the fundamentals of embedded systems, motor control, kinematics, and time-based robotic navigation.

---

## 🎯 Aim

Drive the robot around the green figure of eight using only the motors' PWM and timing.

The 8 is not painted on the floor: line sensors cannot detect it. Therefore, the system uses **open-loop driving**, where motor speeds and movement durations are experimentally determined and programmed into the controller.

---

## 🚀 Objectives

- Implement open-loop motion control using Arduino.
- Control DC motors using PWM signals.
- Generate circular trajectories using differential drive.
- Navigate two loops in opposite directions.
- Complete a continuous figure-of-eight trajectory.
- Experiment with motor speed ratios and timing parameters.
- Understand the limitations of open-loop robotic navigation.

---

## 🛠️ Hardware Components

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino UNO | 1 | Main controller |
| L293D Motor Driver | 1 | DC motor control |
| DC Geared Motors | 4 | Robot movement |
| Robot Chassis | 1 | Mechanical platform |
| Wheels | 4 | Locomotion |
| Battery Pack | 1 | Power supply |
| Connecting Wires | As required | Electrical connections |

---

## ⚙️ Working Principle

The robot operates using differential drive motion.

### 1. Straight Motion

Both motor groups rotate in the same direction at approximately equal speeds.

### 2. Circular Motion

One motor group runs faster than the other, producing a curved trajectory.

### 3. Figure-of-Eight Motion

The robot performs two consecutive circular movements:

- **Left Loop:** One side of the robot moves slower, producing a circular turn.
- **Right Loop:** The motor speed ratio is reversed, producing a turn in the opposite direction.

The transition between the two loops creates the figure-of-eight trajectory.

---

## 📐 Motion Control Parameters

The Arduino program uses predefined speed and time parameters.

| Parameter | Description |
|---|---|
| `FAST_DUTY` | PWM value for the faster motor group |
| `SLOW_DUTY` | PWM value for the slower motor group |
| `LEFT_TIME` | Duration of the first loop |
| `RIGHT_TIME` | Duration of the second loop |
| `PWMA` | Left motor group PWM pin |
| `PWMB` | Right motor group PWM pin |

The parameters are adjusted experimentally to improve trajectory accuracy.

---

## 🔌 Pin Configuration

| Arduino UNO Pin | L293D Pin | Function |
|---|---|---|
| D6 | Pin 1 (EN1) | Left motor PWM |
| A1 | Pin 2 (IN1) | Left motor direction |
| A0 | Pin 7 (IN2) | Left motor direction |
| D5 | Pin 9 (EN2) | Right motor PWM |
| A2 | Pin 10 (IN3) | Right motor direction |
| A3 | Pin 15 (IN4) | Right motor direction |
| 5V | Pin 16 (VCC1) | Logic power |
| Battery Positive | Pin 8 (VCC2) | Motor power |
| GND | Pins 4, 5, 12, 13 | Common ground |

**Motor Connections:**
- Left motor group: L293D OUT1 and OUT2
- Right motor group: L293D OUT3 and OUT4

---

## 💻 Software and Technologies

- Arduino IDE
- Embedded C/C++
- Arduino UNO
- PWM Motor Control
- Open-Loop Motion Planning
- Differential Drive Kinematics
- Tinkercad / Robotics Simulation

---

## 🧠 Key Engineering Concepts

- Pulse Width Modulation (PWM)
- DC Motor Speed Control
- Differential Drive Mechanism
- Open-Loop Control Systems
- Time-Based Trajectory Planning
- Robot Motion Calibration
- Embedded Systems Programming

---

## ⚠️ Limitations

- No real-time position feedback.
- No line-following or trajectory sensing.
- Motion accuracy depends on motor calibration.
- Wheel slip and battery voltage variations affect performance.
- Timing-based control may introduce positioning errors.
- The robot cannot automatically correct deviations from the intended path.

---

## 🔮 Future Improvements

- Add wheel encoders for closed-loop control.
- Implement PID-based speed regulation.
- Integrate an IMU for orientation correction.
- Add real-time trajectory tracking.
- Develop sensor-based autonomous navigation.
- Improve figure-of-eight accuracy through kinematic calibration.

---

## 👨‍💻 Authors

**Srijita Patra**
**Soham Dey**  


Engineering Students | Robotics | Embedded Systems | Arduino

---

## 📜 License

This project is intended for educational and research purposes.

You are welcome to explore, modify, and build upon the project for learning and experimentation.

---

## ⭐ Acknowledgement

This project demonstrates the practical application of embedded systems and differential drive robotics through a simple but challenging autonomous motion-control task.

If you find this project interesting, consider giving the repository a ⭐ on GitHub.
