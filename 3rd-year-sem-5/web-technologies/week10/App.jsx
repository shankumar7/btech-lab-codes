import { useState } from "react";

export default function App() {
  const [tasks, setTasks] = useState([]);
  const [text, setText] = useState("");

  const add = () => {
    if (text) setTasks([...tasks, text]);
    setText("");
  };

  return (
    <div>
      <h2>To-Do List</h2>
      <input value={text} onChange={(e) => setText(e.target.value)} />
      <button onClick={add}>Add</button>
      <ul>
        {tasks.map((t, i) => (
          <li key={i}>
            {t} <button onClick={() => setTasks(tasks.filter((_, j) => j !== i))}>Delete</button>
          </li>
        ))}
      </ul>
    </div>
  );
}

/* npm create vite@latest todo-app -- --template react */