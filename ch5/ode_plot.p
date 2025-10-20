set terminal postscript enhanced color solid 22
set output "ode_plot.eps"
set xlabel "x"
set ylabel "f(x)"
set grid 
plot "res1.dat" u 1:2 title "Euler's method" with linespoints,"res2.dat" u 1:2 title "Exact method" with linespoints,"res3.dat" u 1:2 title "RK4 method" with linespoints