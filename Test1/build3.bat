rmdir /s /q build3
mkdir build3
cd build3

"C:\Program Files\CMake\bin\cmake.exe" .. -G "Visual Studio 17 2022" -A x64 -DCMAKE_TOOLCHAIN_FILE=D:\Projects\Cpp_Catch2\vcpkg\scripts\buildsystems\vcpkg.cmake

"C:\Program Files\Microsoft Visual Studio\2022\Community\MSBuild\Current\Bin\MSBuild.exe" Test1.sln /p:Configuration=Debug /p:Platform=x64

D:\Projects\Cpp_Catch2\Test1\build3\Debug\test_Catch2.exe --reporter tap
D:\Projects\Cpp_Catch2\Test1\build3\Debug\test_Catch2.exe --reporter xml