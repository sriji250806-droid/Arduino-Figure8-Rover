
The block diagram illustrates the working principle of the Arduino-based Figure-of-Eight Robot. The Arduino UNO generates PWM signals to control the L293D motor driver, which drives the four DC motors. By varying the relative speeds of the left and right motor groups and controlling the movement duration, the robot performs two circular loops in opposite directions to complete the figure-of-eight trajectory using open-loop control.





              ┌─────────────────────┐
              │    Power Supply     │
              │   9–12V Battery     │
              └──────────┬──────────┘
                         │
                         ▼
              ┌─────────────────────┐
              │    Arduino UNO      │
              │   Microcontroller   │
              │                     │
              │ Figure-8 Algorithm  │
              │ PWM Speed Control   │
              │ Loop Timing Control │
              └──────────┬──────────┘
                         │
             ┌───────────┴───────────┐
             │                       │
             ▼                       ▼
    ┌─────────────────┐     ┌─────────────────┐
    │ Motor Driver 1  │     │ Motor Driver 2  │
    │    (L293D)      │     │    (L293D)      │
    └────────┬────────┘     └────────┬────────┘
             │                       │
             ▼                       ▼
    ┌─────────────────┐     ┌─────────────────┐
    │  Left DC Motors │     │ Right DC Motors │
    │  Front & Rear   │     │  Front & Rear   │
    └────────┬────────┘     └────────┬────────┘
             │                       │
             └───────────┬───────────┘
                         ▼
              ┌─────────────────────┐
              │ Differential Drive  │
              │   Robot Movement    │
              └──────────┬──────────┘
                         ▼
              ┌─────────────────────┐
              │ Figure-of-Eight Path│
              │   Radius = 25 cm    │
              └─────────────────────┘








