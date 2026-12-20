#pragma once
// MESSAGE LEAF_LEADER_PRIOR_STATUS PACKING

#define MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS 77083

MAVPACKED(
typedef struct __mavlink_leaf_leader_prior_status_t {
 uint64_t sample_time_us; /*<  Monotonic sample time, microseconds.*/
 uint32_t revision; /*<  Path revision from the configuration, 0 = none.*/
 uint32_t name_hash; /*<  FNV-1a hash of the path name.*/
 float length_m; /*<  Path length, metres; NaN when none.*/
 float progress_m; /*<  Leader progress along the path, metres; NaN when not placed.*/
 float cross_track_m; /*<  Signed leader cross-track offset, metres (+ = left of the path direction); NaN when not placed.*/
 float along_speed_mps; /*<  Leader speed along the path, m/s; NaN when not placed.*/
 float max_cross_track_m; /*<  Cross-track limit above which the fitted prediction is used, metres.*/
 uint16_t points; /*<  Path point count.*/
 uint8_t leader_system; /*<  Leader MAVLink system ID the path is assigned to.*/
 uint8_t leader_component; /*<  Leader MAVLink component ID.*/
 uint8_t state; /*<  0 disabled, 1 enabled but no path, 2 path assigned to another leader, 3 invalid path, 4 loaded and waiting for the leader, 5 leader on its path (prediction = path), 6 leader off its path (fitted prediction), 7 too slow, 8 confirming, 9 reconfirming after deviation.*/
 uint8_t active_model; /*<  Prediction model in use: 0 linear, 1 quadratic, 2 circular, 3 path, 255 none.*/
 uint8_t closed; /*<  1 when the path loops.*/
 uint8_t source; /*<  Where the path came from: 0 database, 1 file override.*/
 char name[24]; /*<  Path name, NUL padded.*/
 uint64_t session_id; /*<  Predictor session identity. Zero for legacy senders.*/
 uint32_t deviation_count; /*<  Confirmed path departures in this session.*/
 double centre_lat_deg; /*<  Reference curve centre latitude.*/
 double centre_lon_deg; /*<  Reference curve centre longitude.*/
 float east_m; /*<  Shift east of centre.*/
 float north_m; /*<  Shift north of centre.*/
 float rotation_rad; /*<  Counterclockwise rotation in east/north coordinates.*/
 float scale; /*<  Uniform scale about centre. Zero for legacy senders.*/
 float confirmation_s; /*<  Reliable interval so far.*/
 float required_s; /*<  Required reliable interval.*/
 uint8_t alignment_held; /*<  Previous confirmed alignment frozen after a deviation.*/
}) mavlink_leaf_leader_prior_status_t;

#define MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN 121
#define MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN 68
#define MAVLINK_MSG_ID_77083_LEN 121
#define MAVLINK_MSG_ID_77083_MIN_LEN 68

#define MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC 177
#define MAVLINK_MSG_ID_77083_CRC 177

#define MAVLINK_MSG_LEAF_LEADER_PRIOR_STATUS_FIELD_NAME_LEN 24

#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_LEAF_LEADER_PRIOR_STATUS { \
    77083, \
    "LEAF_LEADER_PRIOR_STATUS", \
    27, \
    {  { "sample_time_us", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_leaf_leader_prior_status_t, sample_time_us) }, \
         { "revision", NULL, MAVLINK_TYPE_UINT32_T, 0, 8, offsetof(mavlink_leaf_leader_prior_status_t, revision) }, \
         { "name_hash", NULL, MAVLINK_TYPE_UINT32_T, 0, 12, offsetof(mavlink_leaf_leader_prior_status_t, name_hash) }, \
         { "length_m", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_leaf_leader_prior_status_t, length_m) }, \
         { "progress_m", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_leaf_leader_prior_status_t, progress_m) }, \
         { "cross_track_m", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_leaf_leader_prior_status_t, cross_track_m) }, \
         { "along_speed_mps", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_leaf_leader_prior_status_t, along_speed_mps) }, \
         { "max_cross_track_m", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_leaf_leader_prior_status_t, max_cross_track_m) }, \
         { "points", NULL, MAVLINK_TYPE_UINT16_T, 0, 36, offsetof(mavlink_leaf_leader_prior_status_t, points) }, \
         { "leader_system", NULL, MAVLINK_TYPE_UINT8_T, 0, 38, offsetof(mavlink_leaf_leader_prior_status_t, leader_system) }, \
         { "leader_component", NULL, MAVLINK_TYPE_UINT8_T, 0, 39, offsetof(mavlink_leaf_leader_prior_status_t, leader_component) }, \
         { "state", NULL, MAVLINK_TYPE_UINT8_T, 0, 40, offsetof(mavlink_leaf_leader_prior_status_t, state) }, \
         { "active_model", NULL, MAVLINK_TYPE_UINT8_T, 0, 41, offsetof(mavlink_leaf_leader_prior_status_t, active_model) }, \
         { "closed", NULL, MAVLINK_TYPE_UINT8_T, 0, 42, offsetof(mavlink_leaf_leader_prior_status_t, closed) }, \
         { "source", NULL, MAVLINK_TYPE_UINT8_T, 0, 43, offsetof(mavlink_leaf_leader_prior_status_t, source) }, \
         { "name", NULL, MAVLINK_TYPE_CHAR, 24, 44, offsetof(mavlink_leaf_leader_prior_status_t, name) }, \
         { "session_id", NULL, MAVLINK_TYPE_UINT64_T, 0, 68, offsetof(mavlink_leaf_leader_prior_status_t, session_id) }, \
         { "deviation_count", NULL, MAVLINK_TYPE_UINT32_T, 0, 76, offsetof(mavlink_leaf_leader_prior_status_t, deviation_count) }, \
         { "centre_lat_deg", NULL, MAVLINK_TYPE_DOUBLE, 0, 80, offsetof(mavlink_leaf_leader_prior_status_t, centre_lat_deg) }, \
         { "centre_lon_deg", NULL, MAVLINK_TYPE_DOUBLE, 0, 88, offsetof(mavlink_leaf_leader_prior_status_t, centre_lon_deg) }, \
         { "east_m", NULL, MAVLINK_TYPE_FLOAT, 0, 96, offsetof(mavlink_leaf_leader_prior_status_t, east_m) }, \
         { "north_m", NULL, MAVLINK_TYPE_FLOAT, 0, 100, offsetof(mavlink_leaf_leader_prior_status_t, north_m) }, \
         { "rotation_rad", NULL, MAVLINK_TYPE_FLOAT, 0, 104, offsetof(mavlink_leaf_leader_prior_status_t, rotation_rad) }, \
         { "scale", NULL, MAVLINK_TYPE_FLOAT, 0, 108, offsetof(mavlink_leaf_leader_prior_status_t, scale) }, \
         { "confirmation_s", NULL, MAVLINK_TYPE_FLOAT, 0, 112, offsetof(mavlink_leaf_leader_prior_status_t, confirmation_s) }, \
         { "required_s", NULL, MAVLINK_TYPE_FLOAT, 0, 116, offsetof(mavlink_leaf_leader_prior_status_t, required_s) }, \
         { "alignment_held", NULL, MAVLINK_TYPE_UINT8_T, 0, 120, offsetof(mavlink_leaf_leader_prior_status_t, alignment_held) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_LEAF_LEADER_PRIOR_STATUS { \
    "LEAF_LEADER_PRIOR_STATUS", \
    27, \
    {  { "sample_time_us", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_leaf_leader_prior_status_t, sample_time_us) }, \
         { "revision", NULL, MAVLINK_TYPE_UINT32_T, 0, 8, offsetof(mavlink_leaf_leader_prior_status_t, revision) }, \
         { "name_hash", NULL, MAVLINK_TYPE_UINT32_T, 0, 12, offsetof(mavlink_leaf_leader_prior_status_t, name_hash) }, \
         { "length_m", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_leaf_leader_prior_status_t, length_m) }, \
         { "progress_m", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_leaf_leader_prior_status_t, progress_m) }, \
         { "cross_track_m", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_leaf_leader_prior_status_t, cross_track_m) }, \
         { "along_speed_mps", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_leaf_leader_prior_status_t, along_speed_mps) }, \
         { "max_cross_track_m", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_leaf_leader_prior_status_t, max_cross_track_m) }, \
         { "points", NULL, MAVLINK_TYPE_UINT16_T, 0, 36, offsetof(mavlink_leaf_leader_prior_status_t, points) }, \
         { "leader_system", NULL, MAVLINK_TYPE_UINT8_T, 0, 38, offsetof(mavlink_leaf_leader_prior_status_t, leader_system) }, \
         { "leader_component", NULL, MAVLINK_TYPE_UINT8_T, 0, 39, offsetof(mavlink_leaf_leader_prior_status_t, leader_component) }, \
         { "state", NULL, MAVLINK_TYPE_UINT8_T, 0, 40, offsetof(mavlink_leaf_leader_prior_status_t, state) }, \
         { "active_model", NULL, MAVLINK_TYPE_UINT8_T, 0, 41, offsetof(mavlink_leaf_leader_prior_status_t, active_model) }, \
         { "closed", NULL, MAVLINK_TYPE_UINT8_T, 0, 42, offsetof(mavlink_leaf_leader_prior_status_t, closed) }, \
         { "source", NULL, MAVLINK_TYPE_UINT8_T, 0, 43, offsetof(mavlink_leaf_leader_prior_status_t, source) }, \
         { "name", NULL, MAVLINK_TYPE_CHAR, 24, 44, offsetof(mavlink_leaf_leader_prior_status_t, name) }, \
         { "session_id", NULL, MAVLINK_TYPE_UINT64_T, 0, 68, offsetof(mavlink_leaf_leader_prior_status_t, session_id) }, \
         { "deviation_count", NULL, MAVLINK_TYPE_UINT32_T, 0, 76, offsetof(mavlink_leaf_leader_prior_status_t, deviation_count) }, \
         { "centre_lat_deg", NULL, MAVLINK_TYPE_DOUBLE, 0, 80, offsetof(mavlink_leaf_leader_prior_status_t, centre_lat_deg) }, \
         { "centre_lon_deg", NULL, MAVLINK_TYPE_DOUBLE, 0, 88, offsetof(mavlink_leaf_leader_prior_status_t, centre_lon_deg) }, \
         { "east_m", NULL, MAVLINK_TYPE_FLOAT, 0, 96, offsetof(mavlink_leaf_leader_prior_status_t, east_m) }, \
         { "north_m", NULL, MAVLINK_TYPE_FLOAT, 0, 100, offsetof(mavlink_leaf_leader_prior_status_t, north_m) }, \
         { "rotation_rad", NULL, MAVLINK_TYPE_FLOAT, 0, 104, offsetof(mavlink_leaf_leader_prior_status_t, rotation_rad) }, \
         { "scale", NULL, MAVLINK_TYPE_FLOAT, 0, 108, offsetof(mavlink_leaf_leader_prior_status_t, scale) }, \
         { "confirmation_s", NULL, MAVLINK_TYPE_FLOAT, 0, 112, offsetof(mavlink_leaf_leader_prior_status_t, confirmation_s) }, \
         { "required_s", NULL, MAVLINK_TYPE_FLOAT, 0, 116, offsetof(mavlink_leaf_leader_prior_status_t, required_s) }, \
         { "alignment_held", NULL, MAVLINK_TYPE_UINT8_T, 0, 120, offsetof(mavlink_leaf_leader_prior_status_t, alignment_held) }, \
         } \
}
#endif

/**
 * @brief Pack a leaf_leader_prior_status message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param sample_time_us  Monotonic sample time, microseconds.
 * @param revision  Path revision from the configuration, 0 = none.
 * @param name_hash  FNV-1a hash of the path name.
 * @param length_m  Path length, metres; NaN when none.
 * @param progress_m  Leader progress along the path, metres; NaN when not placed.
 * @param cross_track_m  Signed leader cross-track offset, metres (+ = left of the path direction); NaN when not placed.
 * @param along_speed_mps  Leader speed along the path, m/s; NaN when not placed.
 * @param max_cross_track_m  Cross-track limit above which the fitted prediction is used, metres.
 * @param points  Path point count.
 * @param leader_system  Leader MAVLink system ID the path is assigned to.
 * @param leader_component  Leader MAVLink component ID.
 * @param state  0 disabled, 1 enabled but no path, 2 path assigned to another leader, 3 invalid path, 4 loaded and waiting for the leader, 5 leader on its path (prediction = path), 6 leader off its path (fitted prediction), 7 too slow, 8 confirming, 9 reconfirming after deviation.
 * @param active_model  Prediction model in use: 0 linear, 1 quadratic, 2 circular, 3 path, 255 none.
 * @param closed  1 when the path loops.
 * @param source  Where the path came from: 0 database, 1 file override.
 * @param name  Path name, NUL padded.
 * @param session_id  Predictor session identity. Zero for legacy senders.
 * @param deviation_count  Confirmed path departures in this session.
 * @param centre_lat_deg  Reference curve centre latitude.
 * @param centre_lon_deg  Reference curve centre longitude.
 * @param east_m  Shift east of centre.
 * @param north_m  Shift north of centre.
 * @param rotation_rad  Counterclockwise rotation in east/north coordinates.
 * @param scale  Uniform scale about centre. Zero for legacy senders.
 * @param confirmation_s  Reliable interval so far.
 * @param required_s  Required reliable interval.
 * @param alignment_held  Previous confirmed alignment frozen after a deviation.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t sample_time_us, uint32_t revision, uint32_t name_hash, float length_m, float progress_m, float cross_track_m, float along_speed_mps, float max_cross_track_m, uint16_t points, uint8_t leader_system, uint8_t leader_component, uint8_t state, uint8_t active_model, uint8_t closed, uint8_t source, const char *name, uint64_t session_id, uint32_t deviation_count, double centre_lat_deg, double centre_lon_deg, float east_m, float north_m, float rotation_rad, float scale, float confirmation_s, float required_s, uint8_t alignment_held)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, sample_time_us);
    _mav_put_uint32_t(buf, 8, revision);
    _mav_put_uint32_t(buf, 12, name_hash);
    _mav_put_float(buf, 16, length_m);
    _mav_put_float(buf, 20, progress_m);
    _mav_put_float(buf, 24, cross_track_m);
    _mav_put_float(buf, 28, along_speed_mps);
    _mav_put_float(buf, 32, max_cross_track_m);
    _mav_put_uint16_t(buf, 36, points);
    _mav_put_uint8_t(buf, 38, leader_system);
    _mav_put_uint8_t(buf, 39, leader_component);
    _mav_put_uint8_t(buf, 40, state);
    _mav_put_uint8_t(buf, 41, active_model);
    _mav_put_uint8_t(buf, 42, closed);
    _mav_put_uint8_t(buf, 43, source);
    _mav_put_uint64_t(buf, 68, session_id);
    _mav_put_uint32_t(buf, 76, deviation_count);
    _mav_put_double(buf, 80, centre_lat_deg);
    _mav_put_double(buf, 88, centre_lon_deg);
    _mav_put_float(buf, 96, east_m);
    _mav_put_float(buf, 100, north_m);
    _mav_put_float(buf, 104, rotation_rad);
    _mav_put_float(buf, 108, scale);
    _mav_put_float(buf, 112, confirmation_s);
    _mav_put_float(buf, 116, required_s);
    _mav_put_uint8_t(buf, 120, alignment_held);
    _mav_put_char_array(buf, 44, name, 24);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#else
    mavlink_leaf_leader_prior_status_t packet;
    packet.sample_time_us = sample_time_us;
    packet.revision = revision;
    packet.name_hash = name_hash;
    packet.length_m = length_m;
    packet.progress_m = progress_m;
    packet.cross_track_m = cross_track_m;
    packet.along_speed_mps = along_speed_mps;
    packet.max_cross_track_m = max_cross_track_m;
    packet.points = points;
    packet.leader_system = leader_system;
    packet.leader_component = leader_component;
    packet.state = state;
    packet.active_model = active_model;
    packet.closed = closed;
    packet.source = source;
    packet.session_id = session_id;
    packet.deviation_count = deviation_count;
    packet.centre_lat_deg = centre_lat_deg;
    packet.centre_lon_deg = centre_lon_deg;
    packet.east_m = east_m;
    packet.north_m = north_m;
    packet.rotation_rad = rotation_rad;
    packet.scale = scale;
    packet.confirmation_s = confirmation_s;
    packet.required_s = required_s;
    packet.alignment_held = alignment_held;
    mav_array_assign_char(packet.name, name, 24);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
}

/**
 * @brief Pack a leaf_leader_prior_status message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param sample_time_us  Monotonic sample time, microseconds.
 * @param revision  Path revision from the configuration, 0 = none.
 * @param name_hash  FNV-1a hash of the path name.
 * @param length_m  Path length, metres; NaN when none.
 * @param progress_m  Leader progress along the path, metres; NaN when not placed.
 * @param cross_track_m  Signed leader cross-track offset, metres (+ = left of the path direction); NaN when not placed.
 * @param along_speed_mps  Leader speed along the path, m/s; NaN when not placed.
 * @param max_cross_track_m  Cross-track limit above which the fitted prediction is used, metres.
 * @param points  Path point count.
 * @param leader_system  Leader MAVLink system ID the path is assigned to.
 * @param leader_component  Leader MAVLink component ID.
 * @param state  0 disabled, 1 enabled but no path, 2 path assigned to another leader, 3 invalid path, 4 loaded and waiting for the leader, 5 leader on its path (prediction = path), 6 leader off its path (fitted prediction), 7 too slow, 8 confirming, 9 reconfirming after deviation.
 * @param active_model  Prediction model in use: 0 linear, 1 quadratic, 2 circular, 3 path, 255 none.
 * @param closed  1 when the path loops.
 * @param source  Where the path came from: 0 database, 1 file override.
 * @param name  Path name, NUL padded.
 * @param session_id  Predictor session identity. Zero for legacy senders.
 * @param deviation_count  Confirmed path departures in this session.
 * @param centre_lat_deg  Reference curve centre latitude.
 * @param centre_lon_deg  Reference curve centre longitude.
 * @param east_m  Shift east of centre.
 * @param north_m  Shift north of centre.
 * @param rotation_rad  Counterclockwise rotation in east/north coordinates.
 * @param scale  Uniform scale about centre. Zero for legacy senders.
 * @param confirmation_s  Reliable interval so far.
 * @param required_s  Required reliable interval.
 * @param alignment_held  Previous confirmed alignment frozen after a deviation.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t sample_time_us, uint32_t revision, uint32_t name_hash, float length_m, float progress_m, float cross_track_m, float along_speed_mps, float max_cross_track_m, uint16_t points, uint8_t leader_system, uint8_t leader_component, uint8_t state, uint8_t active_model, uint8_t closed, uint8_t source, const char *name, uint64_t session_id, uint32_t deviation_count, double centre_lat_deg, double centre_lon_deg, float east_m, float north_m, float rotation_rad, float scale, float confirmation_s, float required_s, uint8_t alignment_held)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, sample_time_us);
    _mav_put_uint32_t(buf, 8, revision);
    _mav_put_uint32_t(buf, 12, name_hash);
    _mav_put_float(buf, 16, length_m);
    _mav_put_float(buf, 20, progress_m);
    _mav_put_float(buf, 24, cross_track_m);
    _mav_put_float(buf, 28, along_speed_mps);
    _mav_put_float(buf, 32, max_cross_track_m);
    _mav_put_uint16_t(buf, 36, points);
    _mav_put_uint8_t(buf, 38, leader_system);
    _mav_put_uint8_t(buf, 39, leader_component);
    _mav_put_uint8_t(buf, 40, state);
    _mav_put_uint8_t(buf, 41, active_model);
    _mav_put_uint8_t(buf, 42, closed);
    _mav_put_uint8_t(buf, 43, source);
    _mav_put_uint64_t(buf, 68, session_id);
    _mav_put_uint32_t(buf, 76, deviation_count);
    _mav_put_double(buf, 80, centre_lat_deg);
    _mav_put_double(buf, 88, centre_lon_deg);
    _mav_put_float(buf, 96, east_m);
    _mav_put_float(buf, 100, north_m);
    _mav_put_float(buf, 104, rotation_rad);
    _mav_put_float(buf, 108, scale);
    _mav_put_float(buf, 112, confirmation_s);
    _mav_put_float(buf, 116, required_s);
    _mav_put_uint8_t(buf, 120, alignment_held);
    _mav_put_char_array(buf, 44, name, 24);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#else
    mavlink_leaf_leader_prior_status_t packet;
    packet.sample_time_us = sample_time_us;
    packet.revision = revision;
    packet.name_hash = name_hash;
    packet.length_m = length_m;
    packet.progress_m = progress_m;
    packet.cross_track_m = cross_track_m;
    packet.along_speed_mps = along_speed_mps;
    packet.max_cross_track_m = max_cross_track_m;
    packet.points = points;
    packet.leader_system = leader_system;
    packet.leader_component = leader_component;
    packet.state = state;
    packet.active_model = active_model;
    packet.closed = closed;
    packet.source = source;
    packet.session_id = session_id;
    packet.deviation_count = deviation_count;
    packet.centre_lat_deg = centre_lat_deg;
    packet.centre_lon_deg = centre_lon_deg;
    packet.east_m = east_m;
    packet.north_m = north_m;
    packet.rotation_rad = rotation_rad;
    packet.scale = scale;
    packet.confirmation_s = confirmation_s;
    packet.required_s = required_s;
    packet.alignment_held = alignment_held;
    mav_array_memcpy(packet.name, name, sizeof(char)*24);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#endif
}

/**
 * @brief Pack a leaf_leader_prior_status message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param sample_time_us  Monotonic sample time, microseconds.
 * @param revision  Path revision from the configuration, 0 = none.
 * @param name_hash  FNV-1a hash of the path name.
 * @param length_m  Path length, metres; NaN when none.
 * @param progress_m  Leader progress along the path, metres; NaN when not placed.
 * @param cross_track_m  Signed leader cross-track offset, metres (+ = left of the path direction); NaN when not placed.
 * @param along_speed_mps  Leader speed along the path, m/s; NaN when not placed.
 * @param max_cross_track_m  Cross-track limit above which the fitted prediction is used, metres.
 * @param points  Path point count.
 * @param leader_system  Leader MAVLink system ID the path is assigned to.
 * @param leader_component  Leader MAVLink component ID.
 * @param state  0 disabled, 1 enabled but no path, 2 path assigned to another leader, 3 invalid path, 4 loaded and waiting for the leader, 5 leader on its path (prediction = path), 6 leader off its path (fitted prediction), 7 too slow, 8 confirming, 9 reconfirming after deviation.
 * @param active_model  Prediction model in use: 0 linear, 1 quadratic, 2 circular, 3 path, 255 none.
 * @param closed  1 when the path loops.
 * @param source  Where the path came from: 0 database, 1 file override.
 * @param name  Path name, NUL padded.
 * @param session_id  Predictor session identity. Zero for legacy senders.
 * @param deviation_count  Confirmed path departures in this session.
 * @param centre_lat_deg  Reference curve centre latitude.
 * @param centre_lon_deg  Reference curve centre longitude.
 * @param east_m  Shift east of centre.
 * @param north_m  Shift north of centre.
 * @param rotation_rad  Counterclockwise rotation in east/north coordinates.
 * @param scale  Uniform scale about centre. Zero for legacy senders.
 * @param confirmation_s  Reliable interval so far.
 * @param required_s  Required reliable interval.
 * @param alignment_held  Previous confirmed alignment frozen after a deviation.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t sample_time_us,uint32_t revision,uint32_t name_hash,float length_m,float progress_m,float cross_track_m,float along_speed_mps,float max_cross_track_m,uint16_t points,uint8_t leader_system,uint8_t leader_component,uint8_t state,uint8_t active_model,uint8_t closed,uint8_t source,const char *name,uint64_t session_id,uint32_t deviation_count,double centre_lat_deg,double centre_lon_deg,float east_m,float north_m,float rotation_rad,float scale,float confirmation_s,float required_s,uint8_t alignment_held)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, sample_time_us);
    _mav_put_uint32_t(buf, 8, revision);
    _mav_put_uint32_t(buf, 12, name_hash);
    _mav_put_float(buf, 16, length_m);
    _mav_put_float(buf, 20, progress_m);
    _mav_put_float(buf, 24, cross_track_m);
    _mav_put_float(buf, 28, along_speed_mps);
    _mav_put_float(buf, 32, max_cross_track_m);
    _mav_put_uint16_t(buf, 36, points);
    _mav_put_uint8_t(buf, 38, leader_system);
    _mav_put_uint8_t(buf, 39, leader_component);
    _mav_put_uint8_t(buf, 40, state);
    _mav_put_uint8_t(buf, 41, active_model);
    _mav_put_uint8_t(buf, 42, closed);
    _mav_put_uint8_t(buf, 43, source);
    _mav_put_uint64_t(buf, 68, session_id);
    _mav_put_uint32_t(buf, 76, deviation_count);
    _mav_put_double(buf, 80, centre_lat_deg);
    _mav_put_double(buf, 88, centre_lon_deg);
    _mav_put_float(buf, 96, east_m);
    _mav_put_float(buf, 100, north_m);
    _mav_put_float(buf, 104, rotation_rad);
    _mav_put_float(buf, 108, scale);
    _mav_put_float(buf, 112, confirmation_s);
    _mav_put_float(buf, 116, required_s);
    _mav_put_uint8_t(buf, 120, alignment_held);
    _mav_put_char_array(buf, 44, name, 24);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#else
    mavlink_leaf_leader_prior_status_t packet;
    packet.sample_time_us = sample_time_us;
    packet.revision = revision;
    packet.name_hash = name_hash;
    packet.length_m = length_m;
    packet.progress_m = progress_m;
    packet.cross_track_m = cross_track_m;
    packet.along_speed_mps = along_speed_mps;
    packet.max_cross_track_m = max_cross_track_m;
    packet.points = points;
    packet.leader_system = leader_system;
    packet.leader_component = leader_component;
    packet.state = state;
    packet.active_model = active_model;
    packet.closed = closed;
    packet.source = source;
    packet.session_id = session_id;
    packet.deviation_count = deviation_count;
    packet.centre_lat_deg = centre_lat_deg;
    packet.centre_lon_deg = centre_lon_deg;
    packet.east_m = east_m;
    packet.north_m = north_m;
    packet.rotation_rad = rotation_rad;
    packet.scale = scale;
    packet.confirmation_s = confirmation_s;
    packet.required_s = required_s;
    packet.alignment_held = alignment_held;
    mav_array_assign_char(packet.name, name, 24);
        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
}

/**
 * @brief Encode a leaf_leader_prior_status struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param leaf_leader_prior_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_leaf_leader_prior_status_t* leaf_leader_prior_status)
{
    return mavlink_msg_leaf_leader_prior_status_pack(system_id, component_id, msg, leaf_leader_prior_status->sample_time_us, leaf_leader_prior_status->revision, leaf_leader_prior_status->name_hash, leaf_leader_prior_status->length_m, leaf_leader_prior_status->progress_m, leaf_leader_prior_status->cross_track_m, leaf_leader_prior_status->along_speed_mps, leaf_leader_prior_status->max_cross_track_m, leaf_leader_prior_status->points, leaf_leader_prior_status->leader_system, leaf_leader_prior_status->leader_component, leaf_leader_prior_status->state, leaf_leader_prior_status->active_model, leaf_leader_prior_status->closed, leaf_leader_prior_status->source, leaf_leader_prior_status->name, leaf_leader_prior_status->session_id, leaf_leader_prior_status->deviation_count, leaf_leader_prior_status->centre_lat_deg, leaf_leader_prior_status->centre_lon_deg, leaf_leader_prior_status->east_m, leaf_leader_prior_status->north_m, leaf_leader_prior_status->rotation_rad, leaf_leader_prior_status->scale, leaf_leader_prior_status->confirmation_s, leaf_leader_prior_status->required_s, leaf_leader_prior_status->alignment_held);
}

/**
 * @brief Encode a leaf_leader_prior_status struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param leaf_leader_prior_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_leaf_leader_prior_status_t* leaf_leader_prior_status)
{
    return mavlink_msg_leaf_leader_prior_status_pack_chan(system_id, component_id, chan, msg, leaf_leader_prior_status->sample_time_us, leaf_leader_prior_status->revision, leaf_leader_prior_status->name_hash, leaf_leader_prior_status->length_m, leaf_leader_prior_status->progress_m, leaf_leader_prior_status->cross_track_m, leaf_leader_prior_status->along_speed_mps, leaf_leader_prior_status->max_cross_track_m, leaf_leader_prior_status->points, leaf_leader_prior_status->leader_system, leaf_leader_prior_status->leader_component, leaf_leader_prior_status->state, leaf_leader_prior_status->active_model, leaf_leader_prior_status->closed, leaf_leader_prior_status->source, leaf_leader_prior_status->name, leaf_leader_prior_status->session_id, leaf_leader_prior_status->deviation_count, leaf_leader_prior_status->centre_lat_deg, leaf_leader_prior_status->centre_lon_deg, leaf_leader_prior_status->east_m, leaf_leader_prior_status->north_m, leaf_leader_prior_status->rotation_rad, leaf_leader_prior_status->scale, leaf_leader_prior_status->confirmation_s, leaf_leader_prior_status->required_s, leaf_leader_prior_status->alignment_held);
}

/**
 * @brief Encode a leaf_leader_prior_status struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param leaf_leader_prior_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_leaf_leader_prior_status_t* leaf_leader_prior_status)
{
    return mavlink_msg_leaf_leader_prior_status_pack_status(system_id, component_id, _status, msg,  leaf_leader_prior_status->sample_time_us, leaf_leader_prior_status->revision, leaf_leader_prior_status->name_hash, leaf_leader_prior_status->length_m, leaf_leader_prior_status->progress_m, leaf_leader_prior_status->cross_track_m, leaf_leader_prior_status->along_speed_mps, leaf_leader_prior_status->max_cross_track_m, leaf_leader_prior_status->points, leaf_leader_prior_status->leader_system, leaf_leader_prior_status->leader_component, leaf_leader_prior_status->state, leaf_leader_prior_status->active_model, leaf_leader_prior_status->closed, leaf_leader_prior_status->source, leaf_leader_prior_status->name, leaf_leader_prior_status->session_id, leaf_leader_prior_status->deviation_count, leaf_leader_prior_status->centre_lat_deg, leaf_leader_prior_status->centre_lon_deg, leaf_leader_prior_status->east_m, leaf_leader_prior_status->north_m, leaf_leader_prior_status->rotation_rad, leaf_leader_prior_status->scale, leaf_leader_prior_status->confirmation_s, leaf_leader_prior_status->required_s, leaf_leader_prior_status->alignment_held);
}

/**
 * @brief Send a leaf_leader_prior_status message
 * @param chan MAVLink channel to send the message
 *
 * @param sample_time_us  Monotonic sample time, microseconds.
 * @param revision  Path revision from the configuration, 0 = none.
 * @param name_hash  FNV-1a hash of the path name.
 * @param length_m  Path length, metres; NaN when none.
 * @param progress_m  Leader progress along the path, metres; NaN when not placed.
 * @param cross_track_m  Signed leader cross-track offset, metres (+ = left of the path direction); NaN when not placed.
 * @param along_speed_mps  Leader speed along the path, m/s; NaN when not placed.
 * @param max_cross_track_m  Cross-track limit above which the fitted prediction is used, metres.
 * @param points  Path point count.
 * @param leader_system  Leader MAVLink system ID the path is assigned to.
 * @param leader_component  Leader MAVLink component ID.
 * @param state  0 disabled, 1 enabled but no path, 2 path assigned to another leader, 3 invalid path, 4 loaded and waiting for the leader, 5 leader on its path (prediction = path), 6 leader off its path (fitted prediction), 7 too slow, 8 confirming, 9 reconfirming after deviation.
 * @param active_model  Prediction model in use: 0 linear, 1 quadratic, 2 circular, 3 path, 255 none.
 * @param closed  1 when the path loops.
 * @param source  Where the path came from: 0 database, 1 file override.
 * @param name  Path name, NUL padded.
 * @param session_id  Predictor session identity. Zero for legacy senders.
 * @param deviation_count  Confirmed path departures in this session.
 * @param centre_lat_deg  Reference curve centre latitude.
 * @param centre_lon_deg  Reference curve centre longitude.
 * @param east_m  Shift east of centre.
 * @param north_m  Shift north of centre.
 * @param rotation_rad  Counterclockwise rotation in east/north coordinates.
 * @param scale  Uniform scale about centre. Zero for legacy senders.
 * @param confirmation_s  Reliable interval so far.
 * @param required_s  Required reliable interval.
 * @param alignment_held  Previous confirmed alignment frozen after a deviation.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_leaf_leader_prior_status_send(mavlink_channel_t chan, uint64_t sample_time_us, uint32_t revision, uint32_t name_hash, float length_m, float progress_m, float cross_track_m, float along_speed_mps, float max_cross_track_m, uint16_t points, uint8_t leader_system, uint8_t leader_component, uint8_t state, uint8_t active_model, uint8_t closed, uint8_t source, const char *name, uint64_t session_id, uint32_t deviation_count, double centre_lat_deg, double centre_lon_deg, float east_m, float north_m, float rotation_rad, float scale, float confirmation_s, float required_s, uint8_t alignment_held)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, sample_time_us);
    _mav_put_uint32_t(buf, 8, revision);
    _mav_put_uint32_t(buf, 12, name_hash);
    _mav_put_float(buf, 16, length_m);
    _mav_put_float(buf, 20, progress_m);
    _mav_put_float(buf, 24, cross_track_m);
    _mav_put_float(buf, 28, along_speed_mps);
    _mav_put_float(buf, 32, max_cross_track_m);
    _mav_put_uint16_t(buf, 36, points);
    _mav_put_uint8_t(buf, 38, leader_system);
    _mav_put_uint8_t(buf, 39, leader_component);
    _mav_put_uint8_t(buf, 40, state);
    _mav_put_uint8_t(buf, 41, active_model);
    _mav_put_uint8_t(buf, 42, closed);
    _mav_put_uint8_t(buf, 43, source);
    _mav_put_uint64_t(buf, 68, session_id);
    _mav_put_uint32_t(buf, 76, deviation_count);
    _mav_put_double(buf, 80, centre_lat_deg);
    _mav_put_double(buf, 88, centre_lon_deg);
    _mav_put_float(buf, 96, east_m);
    _mav_put_float(buf, 100, north_m);
    _mav_put_float(buf, 104, rotation_rad);
    _mav_put_float(buf, 108, scale);
    _mav_put_float(buf, 112, confirmation_s);
    _mav_put_float(buf, 116, required_s);
    _mav_put_uint8_t(buf, 120, alignment_held);
    _mav_put_char_array(buf, 44, name, 24);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS, buf, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
#else
    mavlink_leaf_leader_prior_status_t packet;
    packet.sample_time_us = sample_time_us;
    packet.revision = revision;
    packet.name_hash = name_hash;
    packet.length_m = length_m;
    packet.progress_m = progress_m;
    packet.cross_track_m = cross_track_m;
    packet.along_speed_mps = along_speed_mps;
    packet.max_cross_track_m = max_cross_track_m;
    packet.points = points;
    packet.leader_system = leader_system;
    packet.leader_component = leader_component;
    packet.state = state;
    packet.active_model = active_model;
    packet.closed = closed;
    packet.source = source;
    packet.session_id = session_id;
    packet.deviation_count = deviation_count;
    packet.centre_lat_deg = centre_lat_deg;
    packet.centre_lon_deg = centre_lon_deg;
    packet.east_m = east_m;
    packet.north_m = north_m;
    packet.rotation_rad = rotation_rad;
    packet.scale = scale;
    packet.confirmation_s = confirmation_s;
    packet.required_s = required_s;
    packet.alignment_held = alignment_held;
    mav_array_assign_char(packet.name, name, 24);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS, (const char *)&packet, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
#endif
}

/**
 * @brief Send a leaf_leader_prior_status message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_leaf_leader_prior_status_send_struct(mavlink_channel_t chan, const mavlink_leaf_leader_prior_status_t* leaf_leader_prior_status)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_leaf_leader_prior_status_send(chan, leaf_leader_prior_status->sample_time_us, leaf_leader_prior_status->revision, leaf_leader_prior_status->name_hash, leaf_leader_prior_status->length_m, leaf_leader_prior_status->progress_m, leaf_leader_prior_status->cross_track_m, leaf_leader_prior_status->along_speed_mps, leaf_leader_prior_status->max_cross_track_m, leaf_leader_prior_status->points, leaf_leader_prior_status->leader_system, leaf_leader_prior_status->leader_component, leaf_leader_prior_status->state, leaf_leader_prior_status->active_model, leaf_leader_prior_status->closed, leaf_leader_prior_status->source, leaf_leader_prior_status->name, leaf_leader_prior_status->session_id, leaf_leader_prior_status->deviation_count, leaf_leader_prior_status->centre_lat_deg, leaf_leader_prior_status->centre_lon_deg, leaf_leader_prior_status->east_m, leaf_leader_prior_status->north_m, leaf_leader_prior_status->rotation_rad, leaf_leader_prior_status->scale, leaf_leader_prior_status->confirmation_s, leaf_leader_prior_status->required_s, leaf_leader_prior_status->alignment_held);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS, (const char *)leaf_leader_prior_status, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
#endif
}

#if MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_leaf_leader_prior_status_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t sample_time_us, uint32_t revision, uint32_t name_hash, float length_m, float progress_m, float cross_track_m, float along_speed_mps, float max_cross_track_m, uint16_t points, uint8_t leader_system, uint8_t leader_component, uint8_t state, uint8_t active_model, uint8_t closed, uint8_t source, const char *name, uint64_t session_id, uint32_t deviation_count, double centre_lat_deg, double centre_lon_deg, float east_m, float north_m, float rotation_rad, float scale, float confirmation_s, float required_s, uint8_t alignment_held)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, sample_time_us);
    _mav_put_uint32_t(buf, 8, revision);
    _mav_put_uint32_t(buf, 12, name_hash);
    _mav_put_float(buf, 16, length_m);
    _mav_put_float(buf, 20, progress_m);
    _mav_put_float(buf, 24, cross_track_m);
    _mav_put_float(buf, 28, along_speed_mps);
    _mav_put_float(buf, 32, max_cross_track_m);
    _mav_put_uint16_t(buf, 36, points);
    _mav_put_uint8_t(buf, 38, leader_system);
    _mav_put_uint8_t(buf, 39, leader_component);
    _mav_put_uint8_t(buf, 40, state);
    _mav_put_uint8_t(buf, 41, active_model);
    _mav_put_uint8_t(buf, 42, closed);
    _mav_put_uint8_t(buf, 43, source);
    _mav_put_uint64_t(buf, 68, session_id);
    _mav_put_uint32_t(buf, 76, deviation_count);
    _mav_put_double(buf, 80, centre_lat_deg);
    _mav_put_double(buf, 88, centre_lon_deg);
    _mav_put_float(buf, 96, east_m);
    _mav_put_float(buf, 100, north_m);
    _mav_put_float(buf, 104, rotation_rad);
    _mav_put_float(buf, 108, scale);
    _mav_put_float(buf, 112, confirmation_s);
    _mav_put_float(buf, 116, required_s);
    _mav_put_uint8_t(buf, 120, alignment_held);
    _mav_put_char_array(buf, 44, name, 24);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS, buf, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
#else
    mavlink_leaf_leader_prior_status_t *packet = (mavlink_leaf_leader_prior_status_t *)msgbuf;
    packet->sample_time_us = sample_time_us;
    packet->revision = revision;
    packet->name_hash = name_hash;
    packet->length_m = length_m;
    packet->progress_m = progress_m;
    packet->cross_track_m = cross_track_m;
    packet->along_speed_mps = along_speed_mps;
    packet->max_cross_track_m = max_cross_track_m;
    packet->points = points;
    packet->leader_system = leader_system;
    packet->leader_component = leader_component;
    packet->state = state;
    packet->active_model = active_model;
    packet->closed = closed;
    packet->source = source;
    packet->session_id = session_id;
    packet->deviation_count = deviation_count;
    packet->centre_lat_deg = centre_lat_deg;
    packet->centre_lon_deg = centre_lon_deg;
    packet->east_m = east_m;
    packet->north_m = north_m;
    packet->rotation_rad = rotation_rad;
    packet->scale = scale;
    packet->confirmation_s = confirmation_s;
    packet->required_s = required_s;
    packet->alignment_held = alignment_held;
    mav_array_assign_char(packet->name, name, 24);
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS, (const char *)packet, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_MIN_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_CRC);
#endif
}
#endif

#endif

// MESSAGE LEAF_LEADER_PRIOR_STATUS UNPACKING


/**
 * @brief Get field sample_time_us from leaf_leader_prior_status message
 *
 * @return  Monotonic sample time, microseconds.
 */
static inline uint64_t mavlink_msg_leaf_leader_prior_status_get_sample_time_us(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field revision from leaf_leader_prior_status message
 *
 * @return  Path revision from the configuration, 0 = none.
 */
static inline uint32_t mavlink_msg_leaf_leader_prior_status_get_revision(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  8);
}

/**
 * @brief Get field name_hash from leaf_leader_prior_status message
 *
 * @return  FNV-1a hash of the path name.
 */
static inline uint32_t mavlink_msg_leaf_leader_prior_status_get_name_hash(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  12);
}

/**
 * @brief Get field length_m from leaf_leader_prior_status message
 *
 * @return  Path length, metres; NaN when none.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_length_m(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field progress_m from leaf_leader_prior_status message
 *
 * @return  Leader progress along the path, metres; NaN when not placed.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_progress_m(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  20);
}

/**
 * @brief Get field cross_track_m from leaf_leader_prior_status message
 *
 * @return  Signed leader cross-track offset, metres (+ = left of the path direction); NaN when not placed.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_cross_track_m(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  24);
}

/**
 * @brief Get field along_speed_mps from leaf_leader_prior_status message
 *
 * @return  Leader speed along the path, m/s; NaN when not placed.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_along_speed_mps(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field max_cross_track_m from leaf_leader_prior_status message
 *
 * @return  Cross-track limit above which the fitted prediction is used, metres.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_max_cross_track_m(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  32);
}

/**
 * @brief Get field points from leaf_leader_prior_status message
 *
 * @return  Path point count.
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_get_points(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint16_t(msg,  36);
}

/**
 * @brief Get field leader_system from leaf_leader_prior_status message
 *
 * @return  Leader MAVLink system ID the path is assigned to.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_leader_system(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  38);
}

/**
 * @brief Get field leader_component from leaf_leader_prior_status message
 *
 * @return  Leader MAVLink component ID.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_leader_component(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  39);
}

/**
 * @brief Get field state from leaf_leader_prior_status message
 *
 * @return  0 disabled, 1 enabled but no path, 2 path assigned to another leader, 3 invalid path, 4 loaded and waiting for the leader, 5 leader on its path (prediction = path), 6 leader off its path (fitted prediction), 7 too slow, 8 confirming, 9 reconfirming after deviation.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_state(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  40);
}

/**
 * @brief Get field active_model from leaf_leader_prior_status message
 *
 * @return  Prediction model in use: 0 linear, 1 quadratic, 2 circular, 3 path, 255 none.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_active_model(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  41);
}

/**
 * @brief Get field closed from leaf_leader_prior_status message
 *
 * @return  1 when the path loops.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_closed(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  42);
}

/**
 * @brief Get field source from leaf_leader_prior_status message
 *
 * @return  Where the path came from: 0 database, 1 file override.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_source(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  43);
}

/**
 * @brief Get field name from leaf_leader_prior_status message
 *
 * @return  Path name, NUL padded.
 */
static inline uint16_t mavlink_msg_leaf_leader_prior_status_get_name(const mavlink_message_t* msg, char *name)
{
    return _MAV_RETURN_char_array(msg, name, 24,  44);
}

/**
 * @brief Get field session_id from leaf_leader_prior_status message
 *
 * @return  Predictor session identity. Zero for legacy senders.
 */
static inline uint64_t mavlink_msg_leaf_leader_prior_status_get_session_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  68);
}

/**
 * @brief Get field deviation_count from leaf_leader_prior_status message
 *
 * @return  Confirmed path departures in this session.
 */
static inline uint32_t mavlink_msg_leaf_leader_prior_status_get_deviation_count(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  76);
}

/**
 * @brief Get field centre_lat_deg from leaf_leader_prior_status message
 *
 * @return  Reference curve centre latitude.
 */
static inline double mavlink_msg_leaf_leader_prior_status_get_centre_lat_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_double(msg,  80);
}

/**
 * @brief Get field centre_lon_deg from leaf_leader_prior_status message
 *
 * @return  Reference curve centre longitude.
 */
static inline double mavlink_msg_leaf_leader_prior_status_get_centre_lon_deg(const mavlink_message_t* msg)
{
    return _MAV_RETURN_double(msg,  88);
}

/**
 * @brief Get field east_m from leaf_leader_prior_status message
 *
 * @return  Shift east of centre.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_east_m(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  96);
}

/**
 * @brief Get field north_m from leaf_leader_prior_status message
 *
 * @return  Shift north of centre.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_north_m(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  100);
}

/**
 * @brief Get field rotation_rad from leaf_leader_prior_status message
 *
 * @return  Counterclockwise rotation in east/north coordinates.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_rotation_rad(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  104);
}

/**
 * @brief Get field scale from leaf_leader_prior_status message
 *
 * @return  Uniform scale about centre. Zero for legacy senders.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_scale(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  108);
}

/**
 * @brief Get field confirmation_s from leaf_leader_prior_status message
 *
 * @return  Reliable interval so far.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_confirmation_s(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  112);
}

/**
 * @brief Get field required_s from leaf_leader_prior_status message
 *
 * @return  Required reliable interval.
 */
static inline float mavlink_msg_leaf_leader_prior_status_get_required_s(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  116);
}

/**
 * @brief Get field alignment_held from leaf_leader_prior_status message
 *
 * @return  Previous confirmed alignment frozen after a deviation.
 */
static inline uint8_t mavlink_msg_leaf_leader_prior_status_get_alignment_held(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  120);
}

/**
 * @brief Decode a leaf_leader_prior_status message into a struct
 *
 * @param msg The message to decode
 * @param leaf_leader_prior_status C-struct to decode the message contents into
 */
static inline void mavlink_msg_leaf_leader_prior_status_decode(const mavlink_message_t* msg, mavlink_leaf_leader_prior_status_t* leaf_leader_prior_status)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    leaf_leader_prior_status->sample_time_us = mavlink_msg_leaf_leader_prior_status_get_sample_time_us(msg);
    leaf_leader_prior_status->revision = mavlink_msg_leaf_leader_prior_status_get_revision(msg);
    leaf_leader_prior_status->name_hash = mavlink_msg_leaf_leader_prior_status_get_name_hash(msg);
    leaf_leader_prior_status->length_m = mavlink_msg_leaf_leader_prior_status_get_length_m(msg);
    leaf_leader_prior_status->progress_m = mavlink_msg_leaf_leader_prior_status_get_progress_m(msg);
    leaf_leader_prior_status->cross_track_m = mavlink_msg_leaf_leader_prior_status_get_cross_track_m(msg);
    leaf_leader_prior_status->along_speed_mps = mavlink_msg_leaf_leader_prior_status_get_along_speed_mps(msg);
    leaf_leader_prior_status->max_cross_track_m = mavlink_msg_leaf_leader_prior_status_get_max_cross_track_m(msg);
    leaf_leader_prior_status->points = mavlink_msg_leaf_leader_prior_status_get_points(msg);
    leaf_leader_prior_status->leader_system = mavlink_msg_leaf_leader_prior_status_get_leader_system(msg);
    leaf_leader_prior_status->leader_component = mavlink_msg_leaf_leader_prior_status_get_leader_component(msg);
    leaf_leader_prior_status->state = mavlink_msg_leaf_leader_prior_status_get_state(msg);
    leaf_leader_prior_status->active_model = mavlink_msg_leaf_leader_prior_status_get_active_model(msg);
    leaf_leader_prior_status->closed = mavlink_msg_leaf_leader_prior_status_get_closed(msg);
    leaf_leader_prior_status->source = mavlink_msg_leaf_leader_prior_status_get_source(msg);
    mavlink_msg_leaf_leader_prior_status_get_name(msg, leaf_leader_prior_status->name);
    leaf_leader_prior_status->session_id = mavlink_msg_leaf_leader_prior_status_get_session_id(msg);
    leaf_leader_prior_status->deviation_count = mavlink_msg_leaf_leader_prior_status_get_deviation_count(msg);
    leaf_leader_prior_status->centre_lat_deg = mavlink_msg_leaf_leader_prior_status_get_centre_lat_deg(msg);
    leaf_leader_prior_status->centre_lon_deg = mavlink_msg_leaf_leader_prior_status_get_centre_lon_deg(msg);
    leaf_leader_prior_status->east_m = mavlink_msg_leaf_leader_prior_status_get_east_m(msg);
    leaf_leader_prior_status->north_m = mavlink_msg_leaf_leader_prior_status_get_north_m(msg);
    leaf_leader_prior_status->rotation_rad = mavlink_msg_leaf_leader_prior_status_get_rotation_rad(msg);
    leaf_leader_prior_status->scale = mavlink_msg_leaf_leader_prior_status_get_scale(msg);
    leaf_leader_prior_status->confirmation_s = mavlink_msg_leaf_leader_prior_status_get_confirmation_s(msg);
    leaf_leader_prior_status->required_s = mavlink_msg_leaf_leader_prior_status_get_required_s(msg);
    leaf_leader_prior_status->alignment_held = mavlink_msg_leaf_leader_prior_status_get_alignment_held(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN? msg->len : MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN;
        memset(leaf_leader_prior_status, 0, MAVLINK_MSG_ID_LEAF_LEADER_PRIOR_STATUS_LEN);
    memcpy(leaf_leader_prior_status, _MAV_PAYLOAD(msg), len);
#endif
}
