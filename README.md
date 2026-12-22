# C Programming Fundamentals

A collection of beginner-friendly C exercises covering conditional statements, arrays, functions, loops, number theory, geometry, and simple financial calculations. The programs are organized by topic and can be compiled and run independently.

## Repository structure

```text
c-programming-fundamentals/
├── arrays/
│   ├── student_marks_analysis.c
│   └── temperature_analysis.c
├── conditionals/
│   ├── mobile_data_price_comparison.c
│   └── supermarket_price_comparison.c
├── finance/
│   ├── share_capital_dividend.c
│   └── share_contribution_interest.c
├── functions/
│   ├── circle_area_function.c
│   └── cylinder_volume.c
├── geometry/
│   ├── circle_area_basic.c
│   └── rectangle_semicircle_perimeter.c
└── number-theory/
    ├── count_factors.c
    ├── even_factors.c
    └── multiples_of_three.c
```

## Topics covered

- **Conditionals:** comparing supermarket prices and mobile-data prices using `if`, `else if`, and `else`.
- **Arrays:** calculating average and highest temperatures, and analysing student marks.
- **Functions:** calculating circle area and cylinder volume with reusable functions.
- **Number theory and loops:** counting factors, displaying even factors, and listing multiples of three.
- **Geometry:** circle area and the perimeter of a rectangle with an attached semicircle.
- **Finance:** simple dividend and contribution-interest calculations using the rates in the original exercises.

## Requirements

- A C compiler such as GCC or Clang.
- A terminal or an IDE such as Visual Studio Code.

## Compile and run

Open a terminal in the repository root. Compile one source file at a time. For example:

```bash
gcc arrays/student_marks_analysis.c -o student_marks_analysis
./student_marks_analysis
```

On Windows using GCC/MinGW:

```bash
gcc arrays/student_marks_analysis.c -o student_marks_analysis.exe
student_marks_analysis.exe
```

Replace the source-file path and output name to run another exercise. Each `.c` file has its own `main()` function, so compile files separately rather than all together.

## Notes about corrections and assumptions

- Repeated supermarket-price comparison copies were consolidated into one clearly named program. The distinct mobile-data comparison exercise remains separate.
- The basic circle-area exercise and the function-based circle-area exercise are both retained because they demonstrate different approaches.
- Input checks were added for invalid numeric values and out-of-range array sizes/marks.
- `count_factors.c` now rejects zero and negative input before calculating.
- `multiples_of_three.c` displays multiples of 3 up to the entered limit, matching the original program's behaviour.
- The original rectangle exercise included an unexplained extra half-circumference term. The renamed `rectangle_semicircle_perimeter.c` uses the explicit assumption that a semicircle is attached along one width side of a rectangle. If the original assignment described a different shape, adjust the formula to match that diagram.
- The finance programs retain the thresholds and rates from the source exercises; they are practice calculations, not financial advice.

## License

This repository is shared for learning and educational practice. Add a license file if you want to specify formal reuse permissions.
