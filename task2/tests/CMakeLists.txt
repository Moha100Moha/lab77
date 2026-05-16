file(GLOB TEST_SRCS CONFIGURE_DEPENDS "test*.cpp")

# Make sure this path points to where logic.cpp actually is!
set(COMMON_SRCS
    "${CMAKE_CURRENT_SOURCE_DIR}/../logic.cpp"
)

foreach(test_src ${TEST_SRCS})
    get_filename_component(test_name ${test_src} NAME_WLE)
    
    # CRITICAL: You must include ${COMMON_SRCS} here!
    add_executable(${test_name} ${test_src} ${COMMON_SRCS})

    target_include_directories(${test_name} PUBLIC ${CMAKE_SOURCE_DIR})
    
    add_test(NAME ${test_name} COMMAND ${test_name}) 
endforeach()