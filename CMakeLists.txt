# 1. Tentukan versi CMake minimum
cmake_minimum_required(VERSION 3.10)

# 2. Tentukan nama proyek
project(MIMD CXX) # CXX menandakan ini adalah proyek C++

# 3. Tentukan standar C++ yang akan digunakan (misal: C++17)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# 4. Tambahkan executable (program utama)
# add_executable(nama_executable source1.cpp source2.cpp)
add_executable(main main.cpp)

# 5. (Opsional) Tambahkan library atau subdirektori
# add_subdirectory(src)
# add_library(mylib src/library.cpp)
# target_link_libraries(aplikasi_saya mylib)
