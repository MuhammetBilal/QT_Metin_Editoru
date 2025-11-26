# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Release")
  file(REMOVE_RECURSE
  "CMakeFiles\\calisma3_dosyaKaydet_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\calisma3_dosyaKaydet_autogen.dir\\ParseCache.txt"
  "calisma3_dosyaKaydet_autogen"
  )
endif()
