#pragma once
// MESSAGE LEAF_GIMBAL_HEALTH PACKING

#define MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH 77084


typedef struct __mavlink_leaf_gimbal_health_t {
 uint8_t link_state; /*<  Gimbal link state.*/
 uint8_t gimbal_mode; /*<  Gimbal mode.*/
} mavlink_leaf_gimbal_health_t;

#define MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN 2
#define MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN 2
#define MAVLINK_MSG_ID_77084_LEN 2
#define MAVLINK_MSG_ID_77084_MIN_LEN 2

#define MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC 200
#define MAVLINK_MSG_ID_77084_CRC 200



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_HEALTH { \
    77084, \
    "LEAF_GIMBAL_HEALTH", \
    2, \
    {  { "link_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 0, offsetof(mavlink_leaf_gimbal_health_t, link_state) }, \
         { "gimbal_mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 1, offsetof(mavlink_leaf_gimbal_health_t, gimbal_mode) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_HEALTH { \
    "LEAF_GIMBAL_HEALTH", \
    2, \
    {  { "link_state", NULL, MAVLINK_TYPE_UINT8_T, 0, 0, offsetof(mavlink_leaf_gimbal_health_t, link_state) }, \
         { "gimbal_mode", NULL, MAVLINK_TYPE_UINT8_T, 0, 1, offsetof(mavlink_leaf_gimbal_health_t, gimbal_mode) }, \
         } \
}
#endif

/**
 * @brief Pack a leaf_gimbal_health message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param link_state  Gimbal link state.
 * @param gimbal_mode  Gimbal mode.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_gimbal_health_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint8_t link_state, uint8_t gimbal_mode)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN];
    _mav_put_uint8_t(buf, 0, link_state);
    _mav_put_uint8_t(buf, 1, gimbal_mode);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#else
    mavlink_leaf_gimbal_health_t packet;
    packet.link_state = link_state;
    packet.gimbal_mode = gimbal_mode;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
}

/**
 * @brief Pack a leaf_gimbal_health message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param link_state  Gimbal link state.
 * @param gimbal_mode  Gimbal mode.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_gimbal_health_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint8_t link_state, uint8_t gimbal_mode)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN];
    _mav_put_uint8_t(buf, 0, link_state);
    _mav_put_uint8_t(buf, 1, gimbal_mode);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#else
    mavlink_leaf_gimbal_health_t packet;
    packet.link_state = link_state;
    packet.gimbal_mode = gimbal_mode;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#endif
}

/**
 * @brief Pack a leaf_gimbal_health message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param link_state  Gimbal link state.
 * @param gimbal_mode  Gimbal mode.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_gimbal_health_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint8_t link_state,uint8_t gimbal_mode)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN];
    _mav_put_uint8_t(buf, 0, link_state);
    _mav_put_uint8_t(buf, 1, gimbal_mode);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#else
    mavlink_leaf_gimbal_health_t packet;
    packet.link_state = link_state;
    packet.gimbal_mode = gimbal_mode;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
}

/**
 * @brief Encode a leaf_gimbal_health struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param leaf_gimbal_health C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_gimbal_health_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_leaf_gimbal_health_t* leaf_gimbal_health)
{
    return mavlink_msg_leaf_gimbal_health_pack(system_id, component_id, msg, leaf_gimbal_health->link_state, leaf_gimbal_health->gimbal_mode);
}

/**
 * @brief Encode a leaf_gimbal_health struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param leaf_gimbal_health C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_gimbal_health_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_leaf_gimbal_health_t* leaf_gimbal_health)
{
    return mavlink_msg_leaf_gimbal_health_pack_chan(system_id, component_id, chan, msg, leaf_gimbal_health->link_state, leaf_gimbal_health->gimbal_mode);
}

/**
 * @brief Encode a leaf_gimbal_health struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param leaf_gimbal_health C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_gimbal_health_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_leaf_gimbal_health_t* leaf_gimbal_health)
{
    return mavlink_msg_leaf_gimbal_health_pack_status(system_id, component_id, _status, msg,  leaf_gimbal_health->link_state, leaf_gimbal_health->gimbal_mode);
}

/**
 * @brief Send a leaf_gimbal_health message
 * @param chan MAVLink channel to send the message
 *
 * @param link_state  Gimbal link state.
 * @param gimbal_mode  Gimbal mode.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_leaf_gimbal_health_send(mavlink_channel_t chan, uint8_t link_state, uint8_t gimbal_mode)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN];
    _mav_put_uint8_t(buf, 0, link_state);
    _mav_put_uint8_t(buf, 1, gimbal_mode);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH, buf, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
#else
    mavlink_leaf_gimbal_health_t packet;
    packet.link_state = link_state;
    packet.gimbal_mode = gimbal_mode;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH, (const char *)&packet, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
#endif
}

/**
 * @brief Send a leaf_gimbal_health message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_leaf_gimbal_health_send_struct(mavlink_channel_t chan, const mavlink_leaf_gimbal_health_t* leaf_gimbal_health)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_leaf_gimbal_health_send(chan, leaf_gimbal_health->link_state, leaf_gimbal_health->gimbal_mode);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH, (const char *)leaf_gimbal_health, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
#endif
}

#if MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_leaf_gimbal_health_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint8_t link_state, uint8_t gimbal_mode)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint8_t(buf, 0, link_state);
    _mav_put_uint8_t(buf, 1, gimbal_mode);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH, buf, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
#else
    mavlink_leaf_gimbal_health_t *packet = (mavlink_leaf_gimbal_health_t *)msgbuf;
    packet->link_state = link_state;
    packet->gimbal_mode = gimbal_mode;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH, (const char *)packet, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_MIN_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_CRC);
#endif
}
#endif

#endif

// MESSAGE LEAF_GIMBAL_HEALTH UNPACKING


/**
 * @brief Get field link_state from leaf_gimbal_health message
 *
 * @return  Gimbal link state.
 */
static inline uint8_t mavlink_msg_leaf_gimbal_health_get_link_state(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  0);
}

/**
 * @brief Get field gimbal_mode from leaf_gimbal_health message
 *
 * @return  Gimbal mode.
 */
static inline uint8_t mavlink_msg_leaf_gimbal_health_get_gimbal_mode(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  1);
}

/**
 * @brief Decode a leaf_gimbal_health message into a struct
 *
 * @param msg The message to decode
 * @param leaf_gimbal_health C-struct to decode the message contents into
 */
static inline void mavlink_msg_leaf_gimbal_health_decode(const mavlink_message_t* msg, mavlink_leaf_gimbal_health_t* leaf_gimbal_health)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    leaf_gimbal_health->link_state = mavlink_msg_leaf_gimbal_health_get_link_state(msg);
    leaf_gimbal_health->gimbal_mode = mavlink_msg_leaf_gimbal_health_get_gimbal_mode(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN? msg->len : MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN;
        memset(leaf_gimbal_health, 0, MAVLINK_MSG_ID_LEAF_GIMBAL_HEALTH_LEN);
    memcpy(leaf_gimbal_health, _MAV_PAYLOAD(msg), len);
#endif
}
