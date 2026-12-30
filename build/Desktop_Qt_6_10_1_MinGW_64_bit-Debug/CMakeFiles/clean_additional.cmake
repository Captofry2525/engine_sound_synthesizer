# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\engine_sound_synthesizer_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\engine_sound_synthesizer_autogen.dir\\ParseCache.txt"
  "engine_sound_synthesizer_autogen"
  )
endif()
