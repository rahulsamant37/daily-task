cmake_minimum_required(VERSION 3.22)
project(hpx_experiments LANGUAGES CXX)

find_package(HPX REQUIRED)
enable_testing()

# Add each HPX experiment here (file stems in kebab-case, e.g. split-async.cpp):
# foreach(program IN ITEMS split-async count-policies dependency sender-count)
#     add_executable(${program} ${program}.cpp)
#     target_compile_features(${program} PRIVATE cxx_std_20)
#     target_link_libraries(${program} PRIVATE HPX::hpx)
#     foreach(workers IN ITEMS 1 2)
#         add_test(NAME ${program}_w${workers}
#             COMMAND ${program} --hpx:threads=${workers})
#         set_tests_properties(${program}_w${workers} PROPERTIES TIMEOUT 60)
#     endforeach()
# endforeach()
