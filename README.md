# 2-D Diffusion Model


### Purpose

This project was developed to track benchmarks to validate FPGA acceleration. I'm currently using an AWS FPGA (EC2 F2). This specific project is a heat diffusion model. 

Current benchmark metrics are `unavailable; untested`

`I will replace this line here with benchmarks as soon as tests are ran`


### Info

The heat diffusion model currently uses a temperature calculation modeled by:

`Temperature = 0.5 x Tc + 0.125 x (Tn + Ts + Te + Tw)`
where Tc is the center temperature, Tn is the north temperature, Ts the south, Te the east, and Tw the west.

Currently the program swaps grids and is written in C++. Swapping has a time complexity of O(n). We will measure execution time `ms` once more tests are available. The timestamps help us calculate metrics. 


### Deployment

I developed this on macOS, so to compile (clang), first run

`clang++ -std=c++17 heat_diffusion.cpp -o heat_diffusion`

followed by `./heat_diffusion`

this requires clang, so it only works on macOS. 


### Further inquiries

Since this is simply an open project, I've self developed it. Any recommendations or inquiries are welcome `:)`

You can reach me at rishacharya07@gmail.com or rishabhacharya@utexas.edu

