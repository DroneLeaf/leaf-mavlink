#pragma once
// MESSAGE LEAF_GIMBAL_MANUAL_ATTITUDE PACKING

#define MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE 77081

MAVPACKED(
typedef struct __mavlink_leaf_gimbal_manual_attitude_t {
 double pan_rad; /*< [rad] Measured pan joint, true joint.*/
 double tilt_rad; /*< [rad] Measured tilt joint, true joint.*/
 uint8_t valid; /*<  1 when the joints are a current C40D feedback sample; 0 when there is none (gimbal serial link dead or silent, stale feedback, session not ready). Ignore angles when 0.*/
 uint8_t leader_direction_valid; /*<  1 when leader_direction_x/y/z hold where the INS places the leader when the message is built; 0 when there is none (no leader position estimate, INS not navigating, leader closer than 1 m) and from a sender without these fields. Ignore the direction when 0.*/
 float leader_direction_x; /*<  INS leader direction, gimbal base frame x (image up at zero joints): the unit vector from the follower's INS position to the leader's position estimate, rotated by the INS attitude (HEAR_FC GimbalLeaderDirection, what the gimbal's leader cue points at before any search offset). Seen in the camera at the joints of this message: R(pan_rad, tilt_rad)^T times this vector, R being the config-gimbal rotation camera to gimbal base.*/
 float leader_direction_y; /*<  INS leader direction, gimbal base frame y (image right at zero joints).*/
 float leader_direction_z; /*<  INS leader direction, gimbal base frame z (the boresight at zero joints).*/
}) mavlink_leaf_gimbal_manual_attitude_t;

#define MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN 30
#define MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN 17
#define MAVLINK_MSG_ID_77081_LEN 30
#define MAVLINK_MSG_ID_77081_MIN_LEN 17

#define MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC 174
#define MAVLINK_MSG_ID_77081_CRC 174



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_MANUAL_ATTITUDE { \
    77081, \
    "LEAF_GIMBAL_MANUAL_ATTITUDE", \
    7, \
    {  { "pan_rad", NULL, MAVLINK_TYPE_DOUBLE, 0, 0, offsetof(mavlink_leaf_gimbal_manual_attitude_t, pan_rad) }, \
         { "tilt_rad", NULL, MAVLINK_TYPE_DOUBLE, 0, 8, offsetof(mavlink_leaf_gimbal_manual_attitude_t, tilt_rad) }, \
         { "valid", NULL, MAVLINK_TYPE_UINT8_T, 0, 16, offsetof(mavlink_leaf_gimbal_manual_attitude_t, valid) }, \
         { "leader_direction_valid", NULL, MAVLINK_TYPE_UINT8_T, 0, 17, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_valid) }, \
         { "leader_direction_x", NULL, MAVLINK_TYPE_FLOAT, 0, 18, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_x) }, \
         { "leader_direction_y", NULL, MAVLINK_TYPE_FLOAT, 0, 22, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_y) }, \
         { "leader_direction_z", NULL, MAVLINK_TYPE_FLOAT, 0, 26, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_z) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_MANUAL_ATTITUDE { \
    "LEAF_GIMBAL_MANUAL_ATTITUDE", \
    7, \
    {  { "pan_rad", NULL, MAVLINK_TYPE_DOUBLE, 0, 0, offsetof(mavlink_leaf_gimbal_manual_attitude_t, pan_rad) }, \
         { "tilt_rad", NULL, MAVLINK_TYPE_DOUBLE, 0, 8, offsetof(mavlink_leaf_gimbal_manual_attitude_t, tilt_rad) }, \
         { "valid", NULL, MAVLINK_TYPE_UINT8_T, 0, 16, offsetof(mavlink_leaf_gimbal_manual_attitude_t, valid) }, \
         { "leader_direction_valid", NULL, MAVLINK_TYPE_UINT8_T, 0, 17, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_valid) }, \
         { "leader_direction_x", NULL, MAVLINK_TYPE_FLOAT, 0, 18, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_x) }, \
         { "leader_direction_y", NULL, MAVLINK_TYPE_FLOAT, 0, 22, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_y) }, \
         { "leader_direction_z", NULL, MAVLINK_TYPE_FLOAT, 0, 26, offsetof(mavlink_leaf_gimbal_manual_attitude_t, leader_direction_z) }, \
         } \
}
#endif

/**
 * @brief Pack a leaf_gimbal_manual_attitude message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param pan_rad [rad] Measured pan joint, true joint.
 * @param tilt_rad [rad] Measured tilt joint, true joint.
 * @param valid  1 when the joints are a current C40D feedback sample; 0 when there is none (gimbal serial link dead or silent, stale feedback, session not ready). Ignore angles when 0.
 * @param leader_direction_valid  1 when leader_direction_x/y/z hold where the INS places the leader when the message is built; 0 when there is none (no leader position estimate, INS not navigating, leader closer than 1 m) and from a sender without these fields. Ignore the direction when 0.
 * @param leader_direction_x  INS leader direction, gimbal base frame x (image up at zero joints): the unit vector from the follower's INS position to the leader's position estimate, rotated by the INS attitude (HEAR_FC GimbalLeaderDirection, what the gimbal's leader cue points at before any search offset). Seen in the camera at the joints of this message: R(pan_rad, tilt_rad)^T times this vector, R being the config-gimbal rotation camera to gimbal base.
 * @param leader_direction_y  INS leader direction, gimbal base frame y (image right at zero joints).
 * @param leader_direction_z  INS leader direction, gimbal base frame z (the boresight at zero joints).
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_gimbal_manual_attitude_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               double pan_rad, double tilt_rad, uint8_t valid, uint8_t leader_direction_valid, float leader_direction_x, float leader_direction_y, float leader_direction_z)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN];
    _mav_put_double(buf, 0, pan_rad);
    _mav_put_double(buf, 8, tilt_rad);
    _mav_put_uint8_t(buf, 16, valid);
    _mav_put_uint8_t(buf, 17, leader_direction_valid);
    _mav_put_float(buf, 18, leader_direction_x);
    _mav_put_float(buf, 22, leader_direction_y);
    _mav_put_float(buf, 26, leader_direction_z);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#else
    mavlink_leaf_gimbal_manual_attitude_t packet;
    packet.pan_rad = pan_rad;
    packet.tilt_rad = tilt_rad;
    packet.valid = valid;
    packet.leader_direction_valid = leader_direction_valid;
    packet.leader_direction_x = leader_direction_x;
    packet.leader_direction_y = leader_direction_y;
    packet.leader_direction_z = leader_direction_z;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
}

/**
 * @brief Pack a leaf_gimbal_manual_attitude message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param pan_rad [rad] Measured pan joint, true joint.
 * @param tilt_rad [rad] Measured tilt joint, true joint.
 * @param valid  1 when the joints are a current C40D feedback sample; 0 when there is none (gimbal serial link dead or silent, stale feedback, session not ready). Ignore angles when 0.
 * @param leader_direction_valid  1 when leader_direction_x/y/z hold where the INS places the leader when the message is built; 0 when there is none (no leader position estimate, INS not navigating, leader closer than 1 m) and from a sender without these fields. Ignore the direction when 0.
 * @param leader_direction_x  INS leader direction, gimbal base frame x (image up at zero joints): the unit vector from the follower's INS position to the leader's position estimate, rotated by the INS attitude (HEAR_FC GimbalLeaderDirection, what the gimbal's leader cue points at before any search offset). Seen in the camera at the joints of this message: R(pan_rad, tilt_rad)^T times this vector, R being the config-gimbal rotation camera to gimbal base.
 * @param leader_direction_y  INS leader direction, gimbal base frame y (image right at zero joints).
 * @param leader_direction_z  INS leader direction, gimbal base frame z (the boresight at zero joints).
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_gimbal_manual_attitude_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               double pan_rad, double tilt_rad, uint8_t valid, uint8_t leader_direction_valid, float leader_direction_x, float leader_direction_y, float leader_direction_z)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN];
    _mav_put_double(buf, 0, pan_rad);
    _mav_put_double(buf, 8, tilt_rad);
    _mav_put_uint8_t(buf, 16, valid);
    _mav_put_uint8_t(buf, 17, leader_direction_valid);
    _mav_put_float(buf, 18, leader_direction_x);
    _mav_put_float(buf, 22, leader_direction_y);
    _mav_put_float(buf, 26, leader_direction_z);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#else
    mavlink_leaf_gimbal_manual_attitude_t packet;
    packet.pan_rad = pan_rad;
    packet.tilt_rad = tilt_rad;
    packet.valid = valid;
    packet.leader_direction_valid = leader_direction_valid;
    packet.leader_direction_x = leader_direction_x;
    packet.leader_direction_y = leader_direction_y;
    packet.leader_direction_z = leader_direction_z;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#endif
}

/**
 * @brief Pack a leaf_gimbal_manual_attitude message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param pan_rad [rad] Measured pan joint, true joint.
 * @param tilt_rad [rad] Measured tilt joint, true joint.
 * @param valid  1 when the joints are a current C40D feedback sample; 0 when there is none (gimbal serial link dead or silent, stale feedback, session not ready). Ignore angles when 0.
 * @param leader_direction_valid  1 when leader_direction_x/y/z hold where the INS places the leader when the message is built; 0 when there is none (no leader position estimate, INS not navigating, leader closer than 1 m) and from a sender without these fields. Ignore the direction when 0.
 * @param leader_direction_x  INS leader direction, gimbal base frame x (image up at zero joints): the unit vector from the follower's INS position to the leader's position estimate, rotated by the INS attitude (HEAR_FC GimbalLeaderDirection, what the gimbal's leader cue points at before any search offset). Seen in the camera at the joints of this message: R(pan_rad, tilt_rad)^T times this vector, R being the config-gimbal rotation camera to gimbal base.
 * @param leader_direction_y  INS leader direction, gimbal base frame y (image right at zero joints).
 * @param leader_direction_z  INS leader direction, gimbal base frame z (the boresight at zero joints).
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_gimbal_manual_attitude_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   double pan_rad,double tilt_rad,uint8_t valid,uint8_t leader_direction_valid,float leader_direction_x,float leader_direction_y,float leader_direction_z)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN];
    _mav_put_double(buf, 0, pan_rad);
    _mav_put_double(buf, 8, tilt_rad);
    _mav_put_uint8_t(buf, 16, valid);
    _mav_put_uint8_t(buf, 17, leader_direction_valid);
    _mav_put_float(buf, 18, leader_direction_x);
    _mav_put_float(buf, 22, leader_direction_y);
    _mav_put_float(buf, 26, leader_direction_z);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#else
    mavlink_leaf_gimbal_manual_attitude_t packet;
    packet.pan_rad = pan_rad;
    packet.tilt_rad = tilt_rad;
    packet.valid = valid;
    packet.leader_direction_valid = leader_direction_valid;
    packet.leader_direction_x = leader_direction_x;
    packet.leader_direction_y = leader_direction_y;
    packet.leader_direction_z = leader_direction_z;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
}

/**
 * @brief Encode a leaf_gimbal_manual_attitude struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param leaf_gimbal_manual_attitude C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_gimbal_manual_attitude_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_leaf_gimbal_manual_attitude_t* leaf_gimbal_manual_attitude)
{
    return mavlink_msg_leaf_gimbal_manual_attitude_pack(system_id, component_id, msg, leaf_gimbal_manual_attitude->pan_rad, leaf_gimbal_manual_attitude->tilt_rad, leaf_gimbal_manual_attitude->valid, leaf_gimbal_manual_attitude->leader_direction_valid, leaf_gimbal_manual_attitude->leader_direction_x, leaf_gimbal_manual_attitude->leader_direction_y, leaf_gimbal_manual_attitude->leader_direction_z);
}

/**
 * @brief Encode a leaf_gimbal_manual_attitude struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param leaf_gimbal_manual_attitude C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_gimbal_manual_attitude_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_leaf_gimbal_manual_attitude_t* leaf_gimbal_manual_attitude)
{
    return mavlink_msg_leaf_gimbal_manual_attitude_pack_chan(system_id, component_id, chan, msg, leaf_gimbal_manual_attitude->pan_rad, leaf_gimbal_manual_attitude->tilt_rad, leaf_gimbal_manual_attitude->valid, leaf_gimbal_manual_attitude->leader_direction_valid, leaf_gimbal_manual_attitude->leader_direction_x, leaf_gimbal_manual_attitude->leader_direction_y, leaf_gimbal_manual_attitude->leader_direction_z);
}

/**
 * @brief Encode a leaf_gimbal_manual_attitude struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param leaf_gimbal_manual_attitude C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_gimbal_manual_attitude_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_leaf_gimbal_manual_attitude_t* leaf_gimbal_manual_attitude)
{
    return mavlink_msg_leaf_gimbal_manual_attitude_pack_status(system_id, component_id, _status, msg,  leaf_gimbal_manual_attitude->pan_rad, leaf_gimbal_manual_attitude->tilt_rad, leaf_gimbal_manual_attitude->valid, leaf_gimbal_manual_attitude->leader_direction_valid, leaf_gimbal_manual_attitude->leader_direction_x, leaf_gimbal_manual_attitude->leader_direction_y, leaf_gimbal_manual_attitude->leader_direction_z);
}

/**
 * @brief Send a leaf_gimbal_manual_attitude message
 * @param chan MAVLink channel to send the message
 *
 * @param pan_rad [rad] Measured pan joint, true joint.
 * @param tilt_rad [rad] Measured tilt joint, true joint.
 * @param valid  1 when the joints are a current C40D feedback sample; 0 when there is none (gimbal serial link dead or silent, stale feedback, session not ready). Ignore angles when 0.
 * @param leader_direction_valid  1 when leader_direction_x/y/z hold where the INS places the leader when the message is built; 0 when there is none (no leader position estimate, INS not navigating, leader closer than 1 m) and from a sender without these fields. Ignore the direction when 0.
 * @param leader_direction_x  INS leader direction, gimbal base frame x (image up at zero joints): the unit vector from the follower's INS position to the leader's position estimate, rotated by the INS attitude (HEAR_FC GimbalLeaderDirection, what the gimbal's leader cue points at before any search offset). Seen in the camera at the joints of this message: R(pan_rad, tilt_rad)^T times this vector, R being the config-gimbal rotation camera to gimbal base.
 * @param leader_direction_y  INS leader direction, gimbal base frame y (image right at zero joints).
 * @param leader_direction_z  INS leader direction, gimbal base frame z (the boresight at zero joints).
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_leaf_gimbal_manual_attitude_send(mavlink_channel_t chan, double pan_rad, double tilt_rad, uint8_t valid, uint8_t leader_direction_valid, float leader_direction_x, float leader_direction_y, float leader_direction_z)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN];
    _mav_put_double(buf, 0, pan_rad);
    _mav_put_double(buf, 8, tilt_rad);
    _mav_put_uint8_t(buf, 16, valid);
    _mav_put_uint8_t(buf, 17, leader_direction_valid);
    _mav_put_float(buf, 18, leader_direction_x);
    _mav_put_float(buf, 22, leader_direction_y);
    _mav_put_float(buf, 26, leader_direction_z);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE, buf, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
#else
    mavlink_leaf_gimbal_manual_attitude_t packet;
    packet.pan_rad = pan_rad;
    packet.tilt_rad = tilt_rad;
    packet.valid = valid;
    packet.leader_direction_valid = leader_direction_valid;
    packet.leader_direction_x = leader_direction_x;
    packet.leader_direction_y = leader_direction_y;
    packet.leader_direction_z = leader_direction_z;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE, (const char *)&packet, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
#endif
}

/**
 * @brief Send a leaf_gimbal_manual_attitude message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_leaf_gimbal_manual_attitude_send_struct(mavlink_channel_t chan, const mavlink_leaf_gimbal_manual_attitude_t* leaf_gimbal_manual_attitude)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_leaf_gimbal_manual_attitude_send(chan, leaf_gimbal_manual_attitude->pan_rad, leaf_gimbal_manual_attitude->tilt_rad, leaf_gimbal_manual_attitude->valid, leaf_gimbal_manual_attitude->leader_direction_valid, leaf_gimbal_manual_attitude->leader_direction_x, leaf_gimbal_manual_attitude->leader_direction_y, leaf_gimbal_manual_attitude->leader_direction_z);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE, (const char *)leaf_gimbal_manual_attitude, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
#endif
}

#if MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_leaf_gimbal_manual_attitude_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  double pan_rad, double tilt_rad, uint8_t valid, uint8_t leader_direction_valid, float leader_direction_x, float leader_direction_y, float leader_direction_z)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_double(buf, 0, pan_rad);
    _mav_put_double(buf, 8, tilt_rad);
    _mav_put_uint8_t(buf, 16, valid);
    _mav_put_uint8_t(buf, 17, leader_direction_valid);
    _mav_put_float(buf, 18, leader_direction_x);
    _mav_put_float(buf, 22, leader_direction_y);
    _mav_put_float(buf, 26, leader_direction_z);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE, buf, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
#else
    mavlink_leaf_gimbal_manual_attitude_t *packet = (mavlink_leaf_gimbal_manual_attitude_t *)msgbuf;
    packet->pan_rad = pan_rad;
    packet->tilt_rad = tilt_rad;
    packet->valid = valid;
    packet->leader_direction_valid = leader_direction_valid;
    packet->leader_direction_x = leader_direction_x;
    packet->leader_direction_y = leader_direction_y;
    packet->leader_direction_z = leader_direction_z;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE, (const char *)packet, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_CRC);
#endif
}
#endif

#endif

// MESSAGE LEAF_GIMBAL_MANUAL_ATTITUDE UNPACKING


/**
 * @brief Get field pan_rad from leaf_gimbal_manual_attitude message
 *
 * @return [rad] Measured pan joint, true joint.
 */
static inline double mavlink_msg_leaf_gimbal_manual_attitude_get_pan_rad(const mavlink_message_t* msg)
{
    return _MAV_RETURN_double(msg,  0);
}

/**
 * @brief Get field tilt_rad from leaf_gimbal_manual_attitude message
 *
 * @return [rad] Measured tilt joint, true joint.
 */
static inline double mavlink_msg_leaf_gimbal_manual_attitude_get_tilt_rad(const mavlink_message_t* msg)
{
    return _MAV_RETURN_double(msg,  8);
}

/**
 * @brief Get field valid from leaf_gimbal_manual_attitude message
 *
 * @return  1 when the joints are a current C40D feedback sample; 0 when there is none (gimbal serial link dead or silent, stale feedback, session not ready). Ignore angles when 0.
 */
static inline uint8_t mavlink_msg_leaf_gimbal_manual_attitude_get_valid(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  16);
}

/**
 * @brief Get field leader_direction_valid from leaf_gimbal_manual_attitude message
 *
 * @return  1 when leader_direction_x/y/z hold where the INS places the leader when the message is built; 0 when there is none (no leader position estimate, INS not navigating, leader closer than 1 m) and from a sender without these fields. Ignore the direction when 0.
 */
static inline uint8_t mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_valid(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  17);
}

/**
 * @brief Get field leader_direction_x from leaf_gimbal_manual_attitude message
 *
 * @return  INS leader direction, gimbal base frame x (image up at zero joints): the unit vector from the follower's INS position to the leader's position estimate, rotated by the INS attitude (HEAR_FC GimbalLeaderDirection, what the gimbal's leader cue points at before any search offset). Seen in the camera at the joints of this message: R(pan_rad, tilt_rad)^T times this vector, R being the config-gimbal rotation camera to gimbal base.
 */
static inline float mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_x(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  18);
}

/**
 * @brief Get field leader_direction_y from leaf_gimbal_manual_attitude message
 *
 * @return  INS leader direction, gimbal base frame y (image right at zero joints).
 */
static inline float mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_y(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  22);
}

/**
 * @brief Get field leader_direction_z from leaf_gimbal_manual_attitude message
 *
 * @return  INS leader direction, gimbal base frame z (the boresight at zero joints).
 */
static inline float mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_z(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  26);
}

/**
 * @brief Decode a leaf_gimbal_manual_attitude message into a struct
 *
 * @param msg The message to decode
 * @param leaf_gimbal_manual_attitude C-struct to decode the message contents into
 */
static inline void mavlink_msg_leaf_gimbal_manual_attitude_decode(const mavlink_message_t* msg, mavlink_leaf_gimbal_manual_attitude_t* leaf_gimbal_manual_attitude)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    leaf_gimbal_manual_attitude->pan_rad = mavlink_msg_leaf_gimbal_manual_attitude_get_pan_rad(msg);
    leaf_gimbal_manual_attitude->tilt_rad = mavlink_msg_leaf_gimbal_manual_attitude_get_tilt_rad(msg);
    leaf_gimbal_manual_attitude->valid = mavlink_msg_leaf_gimbal_manual_attitude_get_valid(msg);
    leaf_gimbal_manual_attitude->leader_direction_valid = mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_valid(msg);
    leaf_gimbal_manual_attitude->leader_direction_x = mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_x(msg);
    leaf_gimbal_manual_attitude->leader_direction_y = mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_y(msg);
    leaf_gimbal_manual_attitude->leader_direction_z = mavlink_msg_leaf_gimbal_manual_attitude_get_leader_direction_z(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN? msg->len : MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN;
        memset(leaf_gimbal_manual_attitude, 0, MAVLINK_MSG_ID_LEAF_GIMBAL_MANUAL_ATTITUDE_LEN);
    memcpy(leaf_gimbal_manual_attitude, _MAV_PAYLOAD(msg), len);
#endif
}
