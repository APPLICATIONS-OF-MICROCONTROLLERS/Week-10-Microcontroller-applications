# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "C:/Users/Acer/esp-idf/components/bootloader/subproject"
  "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader"
  "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix"
  "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix/tmp"
  "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix/src/bootloader-stamp"
  "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix/src"
  "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix/src/bootloader-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix/src/bootloader-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "D:/67030344/Week-10-Microcontroller/Week-10-Microcontroller-applications/Switch_LED/build/bootloader-prefix/src/bootloader-stamp${cfgdir}") # cfgdir has leading slash
endif()
