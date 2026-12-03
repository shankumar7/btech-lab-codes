import pandas as pd
import statistics

df = pd.read_csv("numbers.csv")

for col in df.columns:
    data = df[col].tolist()

    print("Column:", col)
    print("Data:", data)

    # Central Tendency
    print("Mean:", statistics.mean(data))
    print("Median:", statistics.median(data))
    print("Mode:", statistics.mode(data))

    # Dispersion
    print("Variance:", statistics.variance(data))
    print("Standard Deviation:", statistics.stdev(data))
    print()
