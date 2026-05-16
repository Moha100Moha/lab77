file(GLOB TEST_SRCS CONFIGURE_DEPENDS "test*.cpp")

# Link to your logic file
set (COMMON_SRCS "${CMAKE_CURRENT_SOURCE_DIR}/../logic.cpp")

foreach(test_src ${TEST_SRCS})
    get_filename_component(test_name ${test_src} NAME_WLE)

    add_executable(${test_name} ${test_src} ${COMMON_SRCS})
    target_include_directories(${test_name} PUBLIC ${CMAKE_SOURSE_DIR})

# ENSURE the path is correct

add_test(NAME ${test_name} COMMAND $<TARGET_FILE:${test_name}>)
    
endforeach()
