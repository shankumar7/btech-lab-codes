# Programs

| Week | Program | CSV file |
|---|---|---|
| 4 | Simple linear regression (Space → Price) | `realest_week4.csv` |
| 5 | Multiple linear regression (predict Price) | `realest.csv` |
| 6 | Decision tree (Gini vs Entropy) | `iris.csv` |
| 7 | K-Nearest Neighbors | `iris.csv` |
| 8 | Logistic regression | `heart.csv` |
| 9 | K-Means clustering | `iris.csv` |

## Week 4

**Simple linear regression (Space → Price)** — CSV: `realest_week4.csv`

```python
import pandas as pd
import matplotlib.pyplot as plt
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
df = pd.read_csv("realest_week4.csv")
X = df.iloc[:, 0:1]
y = df.iloc[:, -1]
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=1/3, random_state=0
)
model = LinearRegression()
model.fit(X_train, y_train)
y_pred = model.predict(X_test)
print("Predicted Values:", y_pred)
print("Actual Values:", y_test.values)
plt.scatter(X_train, y_train, color="red")
plt.plot(X_train, model.predict(X_train), color="blue")
plt.xlabel("Independent Variable")
plt.ylabel("Dependent Variable")
plt.title("Simple Linear Regression")
plt.show()
plt.scatter(X_test, y_test, color="red")
plt.plot(X_train, model.predict(X_train), color="blue")
plt.xlabel("Independent Variable")
plt.ylabel("Dependent Variable")
plt.title("Testing Set")
plt.show()
```

## Week 5

**Multiple linear regression (predict Price)** — CSV: `realest.csv`

```python
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, mean_absolute_error
df = pd.read_csv("realest.csv")
X = df.iloc[:, :-1]
y = df.iloc[:, -1]
print(df.head())
sns.scatterplot(x=X.iloc[:, 0], y=y)
plt.xlabel("Feature 1")
plt.ylabel("Target")
plt.show()
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.3, random_state=101
)
model = LinearRegression()
model.fit(X_train, y_train)
predictions = model.predict(X_test)
print("Predicted Values:", predictions)
print("Actual Values:", y_test.values)
print("Mean Squared Error:", mean_squared_error(y_test, predictions))
print("Mean Absolute Error:", mean_absolute_error(y_test, predictions))
```

## Week 6

**Decision tree (Gini vs Entropy)** — CSV: `iris.csv`

```python
import pandas as pd
import matplotlib.pyplot as plt
from sklearn.model_selection import train_test_split
from sklearn.tree import DecisionTreeClassifier, plot_tree
from sklearn.metrics import confusion_matrix, accuracy_score, classification_report
# Load dataset
df = pd.read_csv("iris.csv")
print("Dataset Length:", len(df))
print("Dataset Shape:", df.shape)
print("Dataset:")
print(df.head())
X = df.iloc[:, :-1]
y = df.iloc[:, -1]
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.3, random_state=42
)
model_gini = DecisionTreeClassifier(
    criterion="gini",
    random_state=42
)
model_gini.fit(X_train, y_train)
print("\nUsing Gini Index")
plt.figure(figsize=(16, 8))
plot_tree(
    model_gini,
    feature_names=X.columns,
    class_names=[str(c) for c in model_gini.classes_],
    filled=True,
    rounded=True
)
plt.title("Decision Tree Using Gini Index")
plt.show()
y_pred_gini = model_gini.predict(X_test)
print("\nResults Using Gini Index:")
print("Predicted Values:\n", y_pred_gini)
print("Confusion Matrix:\n", confusion_matrix(y_test, y_pred_gini))
print("Accuracy:", accuracy_score(y_test, y_pred_gini) * 100)
print("Report:\n", classification_report(
    y_test, y_pred_gini, zero_division=0
))
model_entropy = DecisionTreeClassifier(
    criterion="entropy",
    random_state=42
)
model_entropy.fit(X_train, y_train)
print("\nUsing Entropy")
plt.figure(figsize=(16, 8))
plot_tree(
    model_entropy,
    feature_names=X.columns,
    class_names=[str(c) for c in model_entropy.classes_],
    filled=True,
    rounded=True
)
plt.title("Decision Tree Using Entropy")
plt.show()
y_pred_entropy = model_entropy.predict(X_test)
print("\nResults Using Entropy:")
print("Predicted Values:\n", y_pred_entropy)
print("Confusion Matrix:\n", confusion_matrix(y_test, y_pred_entropy))
print("Accuracy:", accuracy_score(y_test, y_pred_entropy) * 100)
print("Report:\n", classification_report(
    y_test, y_pred_entropy, zero_division=0
))
```

## Week 7

**K-Nearest Neighbors** — CSV: `iris.csv`

```python
import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from sklearn.neighbors import KNeighborsClassifier
from sklearn.metrics import classification_report, confusion_matrix
df = pd.read_csv("iris.csv")
X = df.iloc[:, :-1].values
y = df.iloc[:, -1].values
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=0
)
scaler = StandardScaler()
scaler.fit(X_train)
X_train = scaler.transform(X_train)
X_test = scaler.transform(X_test)
classifier = KNeighborsClassifier(n_neighbors=5)
classifier.fit(X_train, y_train)
y_pred = classifier.predict(X_test)
print(confusion_matrix(y_test, y_pred))
print(classification_report(y_test, y_pred, zero_division=0))
```

## Week 8

**Logistic regression** — CSV: `heart.csv`

```python
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LogisticRegression
from sklearn import metrics
df = pd.read_csv("heart.csv")
X = df.iloc[:, :-1]
y = df.iloc[:, -1]
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=0
)
model = LogisticRegression(solver="liblinear")
model.fit(X_train, y_train)
y_pred = model.predict(X_test)
cm = metrics.confusion_matrix(y_test, y_pred)
print(cm)
sns.heatmap(pd.DataFrame(cm), annot=True, fmt="g", cmap="YlGnBu")
plt.title("Confusion Matrix")
plt.xlabel("Predicted")
plt.ylabel("Actual")
plt.show()
print("Accuracy:", metrics.accuracy_score(y_test, y_pred))
print("Precision:", metrics.precision_score(y_test, y_pred, zero_division=0))
print("Recall:", metrics.recall_score(y_test, y_pred, zero_division=0))
```

## Week 9

**K-Means clustering** — CSV: `iris.csv`

```python
import pandas as pd
import matplotlib.pyplot as plt
from sklearn.cluster import KMeans
df=pd.read_csv("iris.csv")
X=df.iloc[:,:-1]
model=KMeans(n_clusters=3,random_state=42)
model.fit(X)
labels=model.labels_
print("Cluster Labels: \n",labels)
print("Cluster Centers: \n",model.cluster_centers_)
plt.scatter(X.iloc[:,0],X.iloc[:,1],c=labels)
plt.xlabel("Feature 1")
plt.ylabel("Feature 2")
plt.show()
```
