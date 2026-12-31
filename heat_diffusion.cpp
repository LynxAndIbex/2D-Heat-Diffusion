#include <iostream>
#include <vector>
#include <chrono>



int main () {
    std::cout << "Ananta Thermal Simulation" << std::endl;

    const int rows = 4096;
    const int cols = 4096;
    const int timesteps = 1000;
    std::vector<float>  grid(rows * cols, 0.0f);

    std::vector<float>  next_grid(rows * cols, 0.0f);
    int center_row = rows / 2;
    int center_col = cols / 2;

    grid[center_row * cols + center_col] = 100.0f;

    //cell declarations
    auto start = std::chrono::steady_clock::now();
    for (int t = 0; t < timesteps; t++){
        for (int row = 1; row < rows - 1; row++){
            for (int col = 1; col < cols - 1; col++){
                int i = row * cols + col;
                //cell declarations
                float center = grid[i];
                float north = grid[i-cols];
                float south = grid[i+cols];
                float east = grid[i+1];
                float west = grid[i-1];

                // using formula 0.5(Tc) + 0.125(Te + Tw + Tn + Ts)

                next_grid[i] = 0.5f * center + 0.125f * (north + south + east + west);


                
            }
        
        }
        grid.swap(next_grid);
    }
    auto end = std::chrono::steady_clock::now();

    std::chrono::duration<double> elapsed = end - start;
    std::cout << "Runtime: " << elapsed.count() << " seconds" << std::endl;



    std::cout << "Center temperature: " << grid[center_row * cols + center_col] << std::endl;
/*
    for (int row = 0; row < rows; row++){
        for (int col = 0; col < cols; col++){
            std::cout << grid[row*cols + col] << " ";
        }
        std::cout << std::endl;
    }
*/
    return 0;
}

