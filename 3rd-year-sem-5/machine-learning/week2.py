import pandas as pd
import statistics
import math
import numpy as np
from scipy import stats

df = pd.read_csv("numbers.csv")
hours = df["hours_studied"].tolist()
marks = df["marks"].tolist()

# 1. statistics library
print("---- statistics ----")
print("Mean of marks:", statistics.mean(marks))
print("Median of marks:", statistics.median(marks))
print("Mode of hours:", statistics.mode(hours))

# 2. math library
print("\n---- math ----")
var = statistics.variance(marks)
print("Standard Deviation using sqrt(variance):", math.sqrt(var))
print("Sum of marks (fsum):", math.fsum(marks))
print("Mean marks rounded up (ceil):", math.ceil(statistics.mean(marks)))
print("Mean marks rounded down (floor):", math.floor(statistics.mean(marks)))
print("Log of max marks:", math.log(max(marks)))

# 3. numpy library
print("\n---- numpy ----")
print("Mean:", np.mean(marks))
print("Median:", np.median(marks))
print("Variance:", np.var(marks, ddof=1))
print("Standard Deviation:", np.std(marks, ddof=1))
print("75th Percentile:", np.percentile(marks, 75))
print("Correlation matrix:\n", np.corrcoef(hours, marks))

# 4. scipy library
print("\n---- scipy ----")
print("Mode of hours:", stats.mode(hours, keepdims=False).mode)
print("Skewness of marks:", stats.skew(marks))
r, p = stats.pearsonr(hours, marks)
print("Pearson correlation (r):", r)
print("p-value:", p)
result = stats.linregress(hours, marks)
print("Slope:", result.slope)
print("Intercept:", result.intercept)
