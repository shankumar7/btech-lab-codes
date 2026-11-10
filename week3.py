import pandas as pd
import matplotlib.pyplot as plt

# Load data
df = pd.read_csv("numbers.csv")
print(df.head())

x = df["hours_studied"]
y = df["marks"]

# Simple Linear Regression (least squares): y = m*x + c
m = ((x - x.mean()) * (y - y.mean())).sum() / ((x - x.mean()) ** 2).sum()
c = y.mean() - m * x.mean()

print("Slope (m):", m)
print("Intercept (c):", c)

# Predictions and accuracy
y_pred = m * x + c
r2 = 1 - ((y - y_pred) ** 2).sum() / ((y - y.mean()) ** 2).sum()
print("R2 Score:", r2)

# Predict marks for new input
new_hours = 7.5
print("Predicted marks for", new_hours, "hours:", m * new_hours + c)

# Plot
plt.scatter(x, y, color="red", label="Actual Data")
plt.plot(x, y_pred, color="blue", label="Regression Line")
plt.xlabel("Hours Studied")
plt.ylabel("Marks")
plt.title("Marks Prediction using Linear Regression")
plt.legend()
plt.show()
