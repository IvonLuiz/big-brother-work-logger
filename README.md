# big-brother-work-logger

A project to analyze your activities during the workhours and generate a report at the end of the day, which can be sent to clients, your boss, or for your own use.

## Important Note

This tool uses X11 for fast, silent screenshot capture (30+ fps capable). **You must be running an X11 session (not Wayland) for it to work.**

### How to Switch to X11 on Ubuntu/GNOME:
1. Log out
2. At the login screen, click the gear icon (⚙️) in the bottom-right
3. Select "Ubuntu on Xorg" or "GNOME on Xorg"
4. Log in

## Dependencies

### Build tools
```bash
sudo apt install -y g++ cmake
```

### Libraries
```bash
# OpenCV
sudo apt install -y libopencv-dev

# X11
sudo apt install -y libx11-dev
```

## Building

```bash
mkdir build
cd build
cmake ..
make
```

## Running

```bash
./build/BigBrotherWorkLogger
```

The screenshot will be displayed using OpenCV's imshow. Press any key to close the window.