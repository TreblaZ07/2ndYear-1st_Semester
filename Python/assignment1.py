import matplotlib.pyplot as plt
import numpy as np

# 1. We define the array of time constants (tau)
tau = np.array([1.0, 1.5, 2.0, 2.5, 3.0])

# 2. Generate a time vector with 2000 points from 0 to 5 * max(tau)
t = np.linspace(0, 5 * np.max(tau), 2000)

# 3. Create an empty matrix y filled with zeros (2000 rows, 5 columns)
y = np.zeros((len(t), len(tau)))

# 4. Use a for loop with enumerate to calculate y(t) for each tau and store it in a column
for i, tau_i in enumerate(tau):
  y[:, i] = 1 - np.exp(-t / tau_i)

# 5. Plot each column of y against t on a single set of axes
for i, tau_i in enumerate(tau):
  plt.plot(t, y[:, i], label=f"τ = {tau_i} s")

# 6. Customize and display the plot
plt.xlabel("Time (s)")
plt.ylabel("y(t)")
plt.title("Step Response of a First-Order System")
plt.legend()
plt.grid(True)
plt.show()