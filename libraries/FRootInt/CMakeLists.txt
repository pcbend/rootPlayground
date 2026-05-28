
#this will compile the current library.
add_library(FROOTINT SHARED FRootInt.cxx)

target_include_directories(FROOTINT PUBLIC
  ${CMAKE_SOURCE_DIR}/include 
  ${ROOT_INCLUDE_DIRS}
) 

root_generate_dictionary(G__FROOTINT FRootInt.h MODULE FROOTINT LINKDEF LinkDef.h)



target_link_libraries(FROOTINT PUBLIC ${ROOT_LIBRARIES})


