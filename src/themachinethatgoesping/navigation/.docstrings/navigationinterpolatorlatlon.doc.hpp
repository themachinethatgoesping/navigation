//sourcehash: d7e97afeff69fcb6b81529da8cf2de249da8ced47c70becbff60a7bcaa9c4527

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




static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon =
R"doc(The NavInterpolator class: Interpolate navigation (lat/lon) values and
attitude information and transform the values using the offsets
specified in the sensor configuration class)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_NavigationInterpolatorLatLon =
R"doc(Construct a new i navigationinterpolator interface

Args:
    sensor_configuration: sensor configuration used for this
                          navigation interpolator
    extrapolation_mode: extrapolate, fail or nearest

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_NavigationInterpolatorLatLon_2 =
R"doc(Construct a new Navigation Interpolator Lat Lon object from a base
Interpolator

Args:
    base: Base I_NavigationInterpolator object

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_binary_hash =
R"doc(Cached binary hash: avoids re-serializing the entire object on every
flyweight lookup.

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_class_name = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_compute_target_position =
R"doc(Compute the position of the target "target_id" based on the sensor
data for the given timestamp stamp

Args:
    target_id: name of the target (e.g. "MBES")
    timestamp: timestamp in seconds since epoch

Returns:
    data structure that contains the position of the target in the
    world coordinate system

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_compute_target_position_2 =
R"doc(Compute the position of the target "target_id" for multiple timestamps
(vectorized)

Args:
    target_id: name of the target (e.g. "MBES")
    timestamps: vector of timestamps in seconds since epoch
    mp_cores: Number of OpenMP threads to use for parallelization.
              Default is 1

Returns:
    GeolocationLatLonVector containing positions for all timestamps

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_compute_target_position_3 =
R"doc(Compute the position of the target "target_id" for multiple timestamps
(xtensor)

Args:
    target_id: name of the target (e.g. "MBES")
    timestamps: xtensor of timestamps in seconds since epoch
    mp_cores: Number of OpenMP threads to use for parallelization.
              Default is 1

Returns:
    GeolocationLatLonVector containing positions for all timestamps

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_finalize =
R"doc(Sort and rebuild all interpolators after deferred merging.

Call once after all merge_unfinalized() calls are complete.

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_from_binary =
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

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_from_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_get_sampled_timestamps =
R"doc(Get sampled timestamps from the specified sensor interpolators

This function retrieves timestamps from the specified sensors and
returns their intersection (timestamps that are common to all
specified sensors within max_gap).

Args:
    downsample_interval: Interval for downsampling timestamps. If NaN,
                         no downsampling
    max_gap: Maximum allowed gap between consecutive timestamps
    sensor_names: Set of sensor names to include. Valid names are:
                  "latitude", "longitude", "attitude", "heading",
                  "heave", "depth"

Returns:
    xt::xtensor<double, 1> Array of timestamps that are common to all
    specified sensors

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_get_sensor_data =
R"doc(Interpolate the saved sensor data for a specified timestamp stamp

Args:
    timestamp: timestamp in seconds since epoch

Returns:
    data structure that contains the sensor data interpolated for the
    given timestamp stamp

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_get_sensor_data_2 =
R"doc(Interpolate the saved sensor data for multiple timestamps (vectorized)

Args:
    timestamps: vector of timestamps in seconds since epoch
    mp_cores: Number of OpenMP threads to use for parallelization.
              Default is 1

Returns:
    SensordataLatLonVector containing sensor data for all timestamps

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_get_sensor_data_3 =
R"doc(Interpolate the saved sensor data for multiple timestamps (xtensor
vectorized)

Args:
    timestamps: xtensor of timestamps in seconds since epoch
    mp_cores: Number of OpenMP threads to use for parallelization.
              Default is 1

Returns:
    SensordataLatLonVector containing sensor data for all timestamps

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_info_string =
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

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_interpolator_latitude = R"doc(interpolator for the latitude data)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_interpolator_latitude_2 =
R"doc(direct reference to the latitude interpolator object

Returns:
    interpolator_latitude&

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_interpolator_latitude_3 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_interpolator_longitude = R"doc(interpolator for the longitude data)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_interpolator_longitude_2 =
R"doc(direct reference to the longitude interpolator object

Returns:
    interpolator_longitude&

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_interpolator_longitude_3 = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_merge = R"doc(see documentation of I_NavigationInterpolator::merge)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_merge_unfinalized =
R"doc(Merge data without sorting or rebuilding splines (deferred merge).

Appends raw data from other. Call finalize() after all
merge_unfinalized() calls. Much faster than merge() when combining
many interpolators.

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_operator_call =
R"doc(Compute the position of the target "target_id" based on the sensor
data for the given timestamp stamp

Args:
    target_id: name of the target (e.g. "MBES")
    timestamp: timestamp in seconds since epoch

Returns:
    data structure that contains the position of the target in the
    world coordinate system

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_operator_call_2 =
R"doc(Compute the position of the target "target_id" for multiple timestamps
(vectorized)

Args:
    target_id: name of the target (e.g. "MBES")
    timestamps: vector of timestamps in seconds since epoch
    mp_cores: Number of OpenMP threads to use for parallelization.
              Default is 1

Returns:
    GeolocationLatLonVector containing positions for all timestamps

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_operator_call_3 =
R"doc(Compute the position of the target "target_id" for multiple timestamps
(xtensor)

Args:
    target_id: name of the target (e.g. "MBES")
    timestamps: xtensor of timestamps in seconds since epoch
    mp_cores: Number of OpenMP threads to use for parallelization.
              Default is 1

Returns:
    GeolocationLatLonVector containing positions for all timestamps

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_operator_eq = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_operator_ne = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_print =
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

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_printer = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_set_data_position =
R"doc(Set the data of the position system (latitude, longitude)

Args:
    timestamp: in seconds since epoch
    latitude: latitude in °
    longitude: longitude in °

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_set_extrapolation_mode =
R"doc(Set the extrapolation mode for all interpolators

Args:
    extrapolation_mode: extrapolate, fail or nearest

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_to_binary =
R"doc(convert object to vector of bytes
\ \

Args:
    resize_buffer: variable for interface compatibility, does not do
                   anything             \ \

Returns:
    vector of bytes
    \

)doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_to_stream = R"doc()doc";

static const char *mkd_doc_themachinethatgoesping_navigation_NavigationInterpolatorLatLon_valid = R"doc()doc";


#if defined(__GNUG__)
#pragma GCC diagnostic pop
#endif


