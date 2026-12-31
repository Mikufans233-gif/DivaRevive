# Diva Revive README

This is my project, for my personal practice. 
If any bug occurs, please make an issue, 
I am learning how to use git...

I added the SQLite database to record the imported songs, and I am learning 
SQL syntax for the C interface.

I am to add some graphical interface, the easiest way is to use SDL to 
render the image and video, just like what you see in PJDV.

## How to use
### 1. Clone the repository
```sh
git clone --recurse-submodules https://github.com/Mikufans233-gif/DivaRevive.git
```
If you have issue connecting when cloning the repository, try these commands in the destination:
```sh
git config http.proxy #[your own proxy]
git config https.proxy #[your own proxy]
git submodule update --init --recursive
```
or this more compact command:
```sh
git -c https.proxy=... http.proxy=... submodule update --init --recursive
```
and replace '...' with your own proxy.

### 2. Run CMake to generate source code
```sh
cd DivaRevive
cmake -S . -B build
cmake --build build
```

### 3. Run the program from the build folder
```sh
cd build
./main
```

