# Mobile-AR
Repository focused on documentation related to the Mobile AR project

- [Setting up the environment](#setting-up-the-environment)
- [Running all together](#running-all-together)

### Setting up the environment
All the test were made using Ubuntu 18.04

* Install Qt:  
  ```sudo apt install qt5-default```  
* Install GStreamer:  
  ```sudo apt install libgstreamer1.0-dev```  
  ```sudo apt install libgstreamer-plugins-base1.0-dev```  
  ```sudo apt install gstreamer1.0-plugins-bad```
* Install OpenCV:  
 ```sudo apt install libopencv-dev```
* Install Eigen:  
 ```sudo apt install libeigen3-dev```
* Install GLEW:  
 ```sudo apt install libglew-dev```
* Install GLU:  
 ```sudo apt install libglu1-mesa-dev```
* Install OSMesa:  
 ```sudo apt install libosmesa6-dev```
* Install darknet:
  To build Darknet you must open the Makefile and set the variables with`LIBSO=1` and `OPENCV=1` variable set to have it build `libdarknet.so`.
  ```
	sudo apt-get install build-essential git libopencv-dev
	cd ~/src
	git clone https://github.com/AlexeyAB/darknet.git
	cd darknet
	# edit Makefile to set LIBSO=1, and possibly other flags
	make
	sudo cp libdarknet.so /usr/local/lib/
	sudo cp include/darknet.h /usr/local/include/
	sudo ldconfig
  ```
  * Install DarkHelp:
