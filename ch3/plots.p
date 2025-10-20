set terminal postscript enhanced color solid 22
set output "lampu_sinchan.eps"

set xlabel "x"
set ylabel "f(x)"
set grid

plot sin(x) title "sin(x)",cos(x) title "cos(x)"
