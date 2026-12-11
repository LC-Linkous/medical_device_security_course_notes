# Module 9: Machine Learning for RF/Device Data

> **In progress.** This module's material is still being formatted for release.

Work with data in Jupyter, build a first machine learning model, and apply it to radio and device data.

**Prerequisites:** basic Python. [Module 7](../module_7_wireless/) helps for the signal-data unit.

## Units

1. **Jupyter basics.** Notebooks, cells, and running code interactively.
2. **Loading and cleaning data.** Reading data into pandas, finding missing or bad values, and fixing them.
3. **Statistics and plots.** Describing a dataset and visualizing it before modeling it.
4. **A first model.** The machine learning workflow: train/test split, fitting a first classifier or regressor, and evaluating it (accuracy, confusion matrix).
5. **Applying it to RF and device data.** Using the same workflow on antenna, signal, or device data.
6. **Optional: optimization.** What an objective function is, and how search methods such as particle swarm optimization (PSO) find good designs.

**Units 1–3 work on their own.** Students who only need data basics, and not machine learning, can stop after unit 3.

Machine learning work tends to produce fewer shareable artifacts (tutorials, diagrams, photos) than the hardware modules, so this module may stay lighter than the others.

## Hardware & Software

| Type | Notes |
| --- | --- |
| Python 3 with Jupyter | JupyterLab or Notebook |
| pandas, NumPy, Matplotlib, scikit-learn | Standard data science stack |

No hardware needed.

## Related Material

| Repository | Use |
| --- | --- |
| [2024-URSI-NRSM-1265](https://github.com/LC-Linkous/2024-URSI-NRSM-1265) | A large simulated antenna dataset with a series of notebooks, released for students to learn ML on RF data (unit 5) |
| [Data Interfacing Demo](https://github.com/LC-Linkous/data_interfacing_demo) | Simulated device data streams to collect and analyze (units 2–3) |
| [Kalman Filter](https://github.com/LC-Linkous/kalman_filter) | Filtering noisy sensor data |
| [Computer Vision Notes](https://github.com/LC-Linkous/computer_vision_notes) | A related track for image data |
| [pso_python](https://github.com/LC-Linkous/pso_python) | Particle swarm optimization (unit 6) |
