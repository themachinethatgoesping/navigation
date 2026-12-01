//sourcehash: 01436adc10836d304264d71f471d1b21cc40e0490fe040ed0adb103639618da9

/*
  This file contains docstrings for use in the Python bindings.
  Do not edit! They were automatically extracted by pybind11_mkdoc.

  This is a modified version which allows for more than 8 arguments and includes def-guard
 */

#pragma once

#ifndef __DOCSTRINGS_HPP__
#define __DOCSTRINGS_HPP__

#define MKD_EXPAND(x)                                      x
#define MKD_COUNT(_1, _2, _3, _4, _5, _6, _7, _8, _9, _10, COUNT, ...)  COUNT
#define MKD_VA_SIZE(...)                                   MKD_EXPAND(MKD_COUNT(__VA_ARGS__, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0))
#define MKD_CAT1(a, b)                                     a ## b
#define MKD_CAT2(a, b)                                     MKD_CAT1(a, b)
#define MKD_DOC1(n1)                                       mkd_doc_##n1
#define MKD_DOC2(n1, n2)                                   mkd_doc_##n1##_##n2
#define MKD_DOC3(n1, n2, n3)                               mkd_doc_##n1##_##n2##_##n3
#define MKD_DOC4(n1, n2, n3, n4)                           mkd_doc_##n1##_##n2##_##n3##_##n4
#define MKD_DOC5(n1, n2, n3, n4, n5)                       mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5
#define MKD_DOC6(n1, n2, n3, n4, n5, n6)                   mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6
#define MKD_DOC7(n1, n2, n3, n4, n5, n6, n7)               mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7
#define MKD_DOC8(n1, n2, n3, n4, n5, n6, n7, n8)           mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8
#define MKD_DOC9(n1, n2, n3, n4, n5, n6, n7, n8, n9)       mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8##_##n9
#define MKD_DOC10(n1, n2, n3, n4, n5, n6, n7, n8, n9, n10) mkd_doc_##n1##_##n2##_##n3##_##n4##_##n5##_##n6##_##n7##_##n8##_##n9##_##n10
#define DOC(...)                                           MKD_EXPAND(MKD_EXPAND(MKD_CAT2(MKD_DOC, MKD_VA_SIZE(__VA_ARGS__)))(__VA_ARGS__))

#if defined(__GNUG__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#endif

#endif // __DOCSTRINGS_HPP__
#if defined(__GNUG__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-variable"
#endif


static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation =
R"doc(A structure to store a georeferenced location and attitude (e.g. of a
sensor) This structure does not store any coordinates except the depth
(z))doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_Geolocation = R"doc(Construct a new Position object)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_Geolocation_2 =
R"doc(Construct a new Geolocation object

Args:
    z: in m, positive downwards
    yaw: in °, 0° is north, 90° is east
    pitch: in °, positive means bow up
    roll: in °, positive means port up

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_Geolocation_3 =
R"doc(Construct a new Geolocation object from a Rotation

Args:
    z: in m, positive downwards
    rotation: orientation of the location

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_binary_hash =
R"doc(compute a 64 bit hash of the object using xxhash and the       \
to_binary function. This  function is called binary because the
\ to_binary  function of the object is used

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_from_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    check_buffer_is_read_completely: variable for interface
                                     compatibility, does not do    \
                                     anything
                                     \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_from_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_info_string =
R"doc(                                                                                           \
return an info string using the class __printer__ object
\

Args:
    float_precision: number of digits for floating point values
                     \
    superscript_exponents: print exponents in superscript
                           \

Returns:
    std::string
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_operator_eq =
R"doc(Check if two Geolocation objects are equal

Args:
    rhs: 

Returns:
    true if equal false if not equal

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_operator_ne = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_pitch = R"doc(pitch in °, positive means bow up)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_print =
R"doc(                                                                                           \
print the object information to the given outpustream
\ \

Args:
    os: output stream, e.g. file stream or std::out or std::cerr
        \
    float_precision: number of digits for floating point values
                     \
    superscript_exponents: print exponents in superscript
                           \

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_roll = R"doc(roll in °, positive means port up)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_rotation =
R"doc(orientation of the location; yaw/pitch/roll (°) are exposed via
yaw()/pitch()/roll())doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_set_pitch = R"doc(set pitch (°), keeping yaw and roll)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_set_roll = R"doc(set roll (°), keeping yaw and pitch)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_set_yaw = R"doc(set yaw (°), keeping pitch and roll)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_set_ypr = R"doc(set yaw, pitch and roll (°) at once)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_to_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_yaw = R"doc(yaw in °, 0° is north, 90° is east)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_datastructures_Geolocation_z = R"doc(in m, positive downwards)doc";

#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


