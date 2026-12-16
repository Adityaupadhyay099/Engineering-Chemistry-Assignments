# BT-101 Engineering Chemistry — Programming Assignments

Semester I | C++ console programs

Each source file is independent and has its own main function. Compile one file at a time with a C++11 or newer compiler.

For example, on Windows with MinGW g++:

```sh
g++ -std=c++11 assignment_01.cpp -o assignment_01.exe
./assignment_01.exe
```

Repeat for assignment_02.cpp through assignment_08.cpp. On Linux/macOS omit the .exe extension. The programs do not need any external libraries.

| File | Topic |
|---|---|
| assignment_01.cpp | EDTA hardness and percentage contribution |
| assignment_02.cpp | Lime-soda dosage and water softening methods |
| assignment_03.cpp | Lubricant properties and viscosity index comparison |
| assignment_04.cpp | Polymer classification |
| assignment_05.cpp | Electronic configuration and first 20 elements |
| assignment_06.cpp | IR wavelength conversion |
| assignment_07.cpp | Beer-Lambert law |
| assignment_08.cpp | IR functional groups |

## Sample inputs to try

1. Water sample 100 mL, EDTA 10 mL, 0.01 M; temporary 60 and permanent 40 mg/L. Expected: 100 mg/L, moderately hard; 60% and 40%.
2. Choose 1; 1000 L, Ca(HCO3)2 162.11 mg/L and other salts zero. Expected: 74.09 g lime, zero soda. Uses pure Ca(OH)2 and Na2CO3, and ignores impurities, excess reagents and free CO2.
3. Oil 1: 110 and 10 cSt; flash 180, fire 210, cloud 5, pour -5 C. Oil 2: 82.87 and 10 cSt. Expected: about 58.15 and 100 VI. For other viscosities from 2–70 cSt at 100 C, enter the corresponding L and H reference values from ASTM D2270 Table 1. The equations are built in for Y > 70 cSt. Reference: ASTM D2270 and STLE Lubrication Fundamentals (https://www.stle.org/files/TLTArchives/2017/01_January/Lubrication_Fundamentals.aspx).
4. Enter PVC, Buna-N or PLA, then exit. Polyester means PET here; Buna rubbers are elastomers rather than ordinary thermoplastics or thermosetting resins.
5. Choose 1 and enter 17: period 3, p-block, 7 outer-shell electrons. Choose 2 for the first 20 elements. Uses Aufbau filling with common exceptions and an illustrative f-series convention (La and Ac in d-block). Outermost-shell count is not the only measure of valence for d/f elements.
6. Enter 5 micrometres: about 5.996e13 Hz and 2000 cm^-1.
7. Enter 0.5, 1000, 1: 5e-4 mol/L.
8. Choose 1 and enter 1700: carbonyl; enter 3400 for a possible hydroxyl group. Ranges are approximate and not definitive identifications.

The above are expected sample results, not a record of executed tests.
