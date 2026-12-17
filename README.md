# Chemistry & Material Science C Programs

A collection of C programs designed to perform common engineering chemistry calculations, material identification, and spectroscopic analysis.

## 📋 Table of Contents

- [Overview of Programs](#overview-of-programs)
- [Prerequisites](#prerequisites)
- [How to Compile and Run](#how-to-compile-and-run)
- [Known Notes](#known-notes)

---

## 🧪 Overview of Programs

### 1. Water Softening Calculator (`Assi 1.c` & `Assi 2.c`)
Calculates the required amounts of lime and soda (in kg) to soften water based on its volume and calcium/magnesium hardness. Also provides an interactive menu explaining common water softening methods.
* **Inputs:** Volume of water (L), Calcium hardness (mg/L), Magnesium hardness (mg/L), and method choice.
* **Formulas:**
  * $\text{Lime (kg)} = \frac{0.74 \times (\text{Ca} + 2 \times \text{Mg}) \times \text{Volume}}{10^6}$
  * $\text{Soda (kg)} = \frac{1.06 \times (\text{Ca} + \text{Mg}) \times \text{Volume}}{10^6}$
  * $\text{Total Requirement} = \text{Lime} + \text{Soda}$
* **Methods Covered:** Lime-Soda Process, Zeolite Process, and Ion Exchange Process.

### 2. Lubricant Property Calculator (`Assi 3.c`)
Evaluates key properties of lubricants including viscosity ratio, viscosity index (VI), flash/fire points, and cloud/pour points. It also allows comparing the VI of two lubricants.
* **Inputs:** Viscosity at $40^\circ\text{C}$ and $100^\circ\text{C}$, standard table values ($L$ and $U$), Flash/Fire points, Cloud/Pour points, and VI values for comparison.
* **Formulas:**
  * $\text{Viscosity Ratio} = \frac{v_{40}}{v_{100}}$
  * $\text{Viscosity Index (VI)} = \left(\frac{L - U}{L - v_{40}}\right) \times 100$

### 3. Polymer Identification System (`Assi 4.c`)
A menu-driven reference tool that provides detailed information on 11 common polymers, including their type, monomer(s), key properties, and industrial uses.
* **Polymers Included:** PVC, PMMA, Teflon, Nylon-6, Nylon-6,6, Polyester (PET), Phenol Formaldehyde, Urea Formaldehyde, Buna-N, Buna-S, and PLA (Biodegradable).

### 4. Electronic Configuration Calculator (`Assi 5.c`)
Determines the shell-wise electronic configuration, period, block, and number of valence electrons for elements with atomic numbers from $Z = 1$ to $Z = 20$.
* **Inputs:** Atomic Number ($1 \le Z \le 20$).
* **Outputs:** Shell distribution, Period, Block ($s$-block or $p$-block), Valence Electrons, and Element Classification.

### 5. Wavelength to Frequency & Wavenumber Converter (`Assi 6.c`)
Converts a given wavelength from micrometres ($\mu\text{m}$) into frequency ($\text{Hz}$) and wavenumber ($\text{cm}^{-1}$).
* **Inputs:** Wavelength ($\lambda$) in $\mu\text{m}$.
* **Formulas** (with speed of light $c = 3.0 \times 10^8\text{ m/s}$):
  * $\lambda_{\text{m}} = \lambda_{\mu\text{m}} \times 10^{-6}$
  * $\text{Frequency } (\nu) = \frac{c}{\lambda_{\text{m}}}$
  * $\text{Wavenumber } (\bar{\nu}) = \frac{1}{\lambda_{\text{m}} \times 100}$

### 6. Beer-Lambert Law Calculator (`Assi 7.c`)
Calculates the molar concentration of a solution using the Beer-Lambert Law.
* **Inputs:** Absorbance ($A$), Molar Absorptivity ($\epsilon$), and Path Length ($l$).
* **Formula:**
  * $\text{Concentration } (c) = \frac{A}{\epsilon \cdot l}$

### 7. IR Functional Group Identification (`Assi 8.c`)
Identifies common organic functional groups based on an input Infrared (IR) spectroscopy peak value (in $\text{cm}^{-1}$).
* **Peak Ranges Supported:**
  * $1680 - 1720\text{ cm}^{-1}$: Carbonyl Group ($\text{C=O}$)
  * $3200 - 3600\text{ cm}^{-1}$: Hydroxyl Group ($\text{O-H}$)
  * $2850 - 3000\text{ cm}^{-1}$: Alkane / $\text{C-H}$ Bond ($\text{C-H}$)

---

## 🛠️ Prerequisites

To compile and run these programs, you need a C compiler such as **GCC** (GNU Compiler Collection) installed on your system.

## 🚀 How to Compile and Run

Open a terminal in the directory containing the `.c` files and run the following commands (replace `Assi X.c` with the desired file name; use quotes because the filenames contain spaces):

```bash
# Compile the program
gcc "Assi 1.c" -o assi1

# Run the executable (Linux/macOS)
./assi1

# Run the executable (Windows)
assi1.exe
```

---

## 📝 Known Notes
* **`Assi 1.c` and `Assi 2.c`**: Both files currently contain identical source code for the Water Softening Calculator.
* **`Assi 6.c`**: There is a stray `89` at the very end of the file after the closing brace `}`. Remove it before compiling to avoid a syntax error.
