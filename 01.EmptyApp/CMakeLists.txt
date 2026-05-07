cmake_minimum_required(VERSION 3.20)

project(EmptyApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(wxWidgets REQUIRED COMPONENTS core base)

# 4. Include the wxWidgets configuration
include(${wxWidgets_USE_FILE})

# 5. Define your executable
# MACOSX_BUNDLE is crucial—it packages it as a .app so it can have a GUI
add_executable(EmptyApp MACOSX_BUNDLE
    src/EmptyApp.cpp
    src/EmptyFrame.cpp)

# 6. Link the libraries
target_link_libraries(EmptyApp PRIVATE ${wxWidgets_LIBRARIES})
