// Create CMakeLists.txt
// Create src/main.cpp

// cmake -S . -B build        //CMake: build
// cmake --build build        //CMake: compile
// build/.executable_name     //Execute

/*
-- The C compiler identification is Clang 22.1.2
-- The CXX compiler identification is Clang 22.1.2
-- Detecting C compiler ABI info
-- Detecting C compiler ABI info - done
-- Check for working C compiler:
/nix/store/vdn3b0f2hg108axhzsk9sw69ljlmhzsm-clang-wrapper-22.1.2/bin/clang -
skipped
-- Detecting C compile features
-- Detecting C compile features - done
-- Detecting CXX compiler ABI info
-- Detecting CXX compiler ABI info - done
-- Check for working CXX compiler:
/nix/store/vdn3b0f2hg108axhzsk9sw69ljlmhzsm-clang-wrapper-22.1.2/bin/clang++ -
skipped
-- Detecting CXX compile features
-- Detecting CXX compile features - done
-- Configuring done (1.9s)
-- Generating done (0.0s)
-- Build files have been written to:
/home/yago/Documents/engineering/programming/cpp/opengl/triangle/build
  */

#include <iostream>
#include "glad.h"

#include <GLFW/glfw3.h>
//#include <GLFW/glfw3native.h>

using namespace std;

int main() {
  GLFWwindow *window;

  if (!glfwInit()) {
    return -1;
  };

  window = glfwCreateWindow(640, 480, "Window!", NULL, NULL);
  glfwMakeContextCurrent(window);

  if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
    cout << "Couldn't load openGL \n";
    glfwTerminate();
    return -1;
  }
  
  glClearColor(0.25f, 0.5f, 0.75f, 1.0f);

  while (!glfwWindowShouldClose(window)) {
    glfwPollEvents();

    glClear(GL_COLOR_BUFFER_BIT);

    glfwSwapBuffers(window);
  }

  glfwTerminate();
  return 0;
}
