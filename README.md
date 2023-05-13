# Mobile-AR
Repository focused on documentation related to the Mobile AR project

- [Setting up the environment](#setting-up-the-environment)
- [Running the server](#running-the-server)

### Setting up the environment
All the test were made using Ubuntu 18.04 and OpenCV4.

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
  To build Darknet you must open the Makefile and set the variables with **LIBSO=1** and **OPENCV=1** variable set to have it build **libdarknet.so**.
  
  ```sudo apt-get install build-essential git libopencv-dev```  
  ```git clone https://github.com/AlexeyAB/darknet.git```  
  ```cd darknet```  
  ```make```  
  ```sudo cp libdarknet.so /usr/local/lib/```  
  ```sudo cp include/darknet.h /usr/local/include/```  
  ```sudo ldconfig```  

 * Install DarkHelp: 
  
   ```sudo apt-get install cmake build-essential libtclap-dev libmagic-dev libopencv-dev```  
   ```git clone https://github.com/stephanecharette/DarkHelp.git```  
   ```cd DarkHelp```  
   ```mkdir build```  
   ```cd build```  
   ```cmake -DCMAKE_BUILD_TYPE=Release ..```  
   ```make```  
   ```make package```  
   ```sudo dpkg -i darkhelp*.deb```  
   
  * Install Pangolin: 
  
    ``` git clone https://github.com/stevenlovegrove/Pangolin.git```   
    ```cd Pangolin```  
    ```git checkout tags/v0.5```   
    ```mkdir build```  
    ```cd build```   
    ```cmake ..```   
    ```make -j```  
    ```sudo cp src/libpangolin.so /usr/lib```  
  
  * Build the server:

    ```qmake && make```
    
  ### Running the server
  
  If everything has gone well so far you will be able to run the MR-Leo server. You have a few usage options:
  
  * Use a mock client capturing the webcam available on your computer:  
    ```./MR-Leo-sever -y -c 0 ``` #here i'm using my /dev/video0
    
  * Use a mock client passing some video as a parameter:  
    ```./MR-Leo-server -m myvideo.mp4```  
    
   * Use an Android client that captures your mobile device's camera:   
     ```./MR-Leo-server -y``` 
    
  For that you will need to build the client side according to the guidelines of the original author of MR-Leo. See at: https://gitlab.liu.se/ida-rtslab/public-code/2019_mrleo_client
   
  
