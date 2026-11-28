import numpy as np

# 1. Create a 5x5 matrix filled with zeros
X = np.zeros((5, 5), dtype=int)

# 2. Initialize the modern NumPy random number generator
rng = np.random.default_rng()

# 3. Create nested loops to step through every element in X
for i in range(5):        # Outer loop: steps through rows (0 to 4)
    for j in range(5):    # Inner loop: steps through columns (0 to 4)
        # Replace each element with a random integer between 0 and 99
        X[i, j] = rng.integers(100)

# Print the final matrix to view the output
print(X)