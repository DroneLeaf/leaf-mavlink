#pragma once
// MESSAGE LEAF_FC_LOOP_TIME PACKING

#define MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME 77080


typedef struct __mavlink_leaf_fc_loop_time_t {
 uint32_t p95_us; /*< [us] 95th percentile of the loop execution time over the window.*/
 uint32_t max_us; /*< [us] Maximum loop execution time over the window.*/
 uint32_t loop_period_us; /*< [us] Configured loop period.*/
} mavlink_leaf_fc_loop_time_t;

#define MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN 12
#define MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN 12
#define MAVLINK_MSG_ID_77080_LEN 12
#define MAVLINK_MSG_ID_77080_MIN_LEN 12

#define MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC 137
#define MAVLINK_MSG_ID_77080_CRC 137



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_LEAF_FC_LOOP_TIME { \
    77080, \
    "LEAF_FC_LOOP_TIME", \
    3, \
    {  { "p95_us", NULL, MAVLINK_TYPE_UINT32_T, 0, 0, offsetof(mavlink_leaf_fc_loop_time_t, p95_us) }, \
         { "max_us", NULL, MAVLINK_TYPE_UINT32_T, 0, 4, offsetof(mavlink_leaf_fc_loop_time_t, max_us) }, \
         { "loop_period_us", NULL, MAVLINK_TYPE_UINT32_T, 0, 8, offsetof(mavlink_leaf_fc_loop_time_t, loop_period_us) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_LEAF_FC_LOOP_TIME { \
    "LEAF_FC_LOOP_TIME", \
    3, \
    {  { "p95_us", NULL, MAVLINK_TYPE_UINT32_T, 0, 0, offsetof(mavlink_leaf_fc_loop_time_t, p95_us) }, \
         { "max_us", NULL, MAVLINK_TYPE_UINT32_T, 0, 4, offsetof(mavlink_leaf_fc_loop_time_t, max_us) }, \
         { "loop_period_us", NULL, MAVLINK_TYPE_UINT32_T, 0, 8, offsetof(mavlink_leaf_fc_loop_time_t, loop_period_us) }, \
         } \
}
#endif

/**
 * @brief Pack a leaf_fc_loop_time message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param p95_us [us] 95th percentile of the loop execution time over the window.
 * @param max_us [us] Maximum loop execution time over the window.
 * @param loop_period_us [us] Configured loop period.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_fc_loop_time_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint32_t p95_us, uint32_t max_us, uint32_t loop_period_us)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN];
    _mav_put_uint32_t(buf, 0, p95_us);
    _mav_put_uint32_t(buf, 4, max_us);
    _mav_put_uint32_t(buf, 8, loop_period_us);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#else
    mavlink_leaf_fc_loop_time_t packet;
    packet.p95_us = p95_us;
    packet.max_us = max_us;
    packet.loop_period_us = loop_period_us;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
}

/**
 * @brief Pack a leaf_fc_loop_time message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param p95_us [us] 95th percentile of the loop execution time over the window.
 * @param max_us [us] Maximum loop execution time over the window.
 * @param loop_period_us [us] Configured loop period.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_fc_loop_time_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint32_t p95_us, uint32_t max_us, uint32_t loop_period_us)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN];
    _mav_put_uint32_t(buf, 0, p95_us);
    _mav_put_uint32_t(buf, 4, max_us);
    _mav_put_uint32_t(buf, 8, loop_period_us);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#else
    mavlink_leaf_fc_loop_time_t packet;
    packet.p95_us = p95_us;
    packet.max_us = max_us;
    packet.loop_period_us = loop_period_us;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#endif
}

/**
 * @brief Pack a leaf_fc_loop_time message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param p95_us [us] 95th percentile of the loop execution time over the window.
 * @param max_us [us] Maximum loop execution time over the window.
 * @param loop_period_us [us] Configured loop period.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_fc_loop_time_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint32_t p95_us,uint32_t max_us,uint32_t loop_period_us)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN];
    _mav_put_uint32_t(buf, 0, p95_us);
    _mav_put_uint32_t(buf, 4, max_us);
    _mav_put_uint32_t(buf, 8, loop_period_us);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#else
    mavlink_leaf_fc_loop_time_t packet;
    packet.p95_us = p95_us;
    packet.max_us = max_us;
    packet.loop_period_us = loop_period_us;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
}

/**
 * @brief Encode a leaf_fc_loop_time struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param leaf_fc_loop_time C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_fc_loop_time_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_leaf_fc_loop_time_t* leaf_fc_loop_time)
{
    return mavlink_msg_leaf_fc_loop_time_pack(system_id, component_id, msg, leaf_fc_loop_time->p95_us, leaf_fc_loop_time->max_us, leaf_fc_loop_time->loop_period_us);
}

/**
 * @brief Encode a leaf_fc_loop_time struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param leaf_fc_loop_time C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_fc_loop_time_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_leaf_fc_loop_time_t* leaf_fc_loop_time)
{
    return mavlink_msg_leaf_fc_loop_time_pack_chan(system_id, component_id, chan, msg, leaf_fc_loop_time->p95_us, leaf_fc_loop_time->max_us, leaf_fc_loop_time->loop_period_us);
}

/**
 * @brief Encode a leaf_fc_loop_time struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param leaf_fc_loop_time C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_fc_loop_time_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_leaf_fc_loop_time_t* leaf_fc_loop_time)
{
    return mavlink_msg_leaf_fc_loop_time_pack_status(system_id, component_id, _status, msg,  leaf_fc_loop_time->p95_us, leaf_fc_loop_time->max_us, leaf_fc_loop_time->loop_period_us);
}

/**
 * @brief Send a leaf_fc_loop_time message
 * @param chan MAVLink channel to send the message
 *
 * @param p95_us [us] 95th percentile of the loop execution time over the window.
 * @param max_us [us] Maximum loop execution time over the window.
 * @param loop_period_us [us] Configured loop period.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_leaf_fc_loop_time_send(mavlink_channel_t chan, uint32_t p95_us, uint32_t max_us, uint32_t loop_period_us)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN];
    _mav_put_uint32_t(buf, 0, p95_us);
    _mav_put_uint32_t(buf, 4, max_us);
    _mav_put_uint32_t(buf, 8, loop_period_us);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME, buf, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
#else
    mavlink_leaf_fc_loop_time_t packet;
    packet.p95_us = p95_us;
    packet.max_us = max_us;
    packet.loop_period_us = loop_period_us;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME, (const char *)&packet, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
#endif
}

/**
 * @brief Send a leaf_fc_loop_time message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_leaf_fc_loop_time_send_struct(mavlink_channel_t chan, const mavlink_leaf_fc_loop_time_t* leaf_fc_loop_time)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_leaf_fc_loop_time_send(chan, leaf_fc_loop_time->p95_us, leaf_fc_loop_time->max_us, leaf_fc_loop_time->loop_period_us);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME, (const char *)leaf_fc_loop_time, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
#endif
}

#if MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_leaf_fc_loop_time_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint32_t p95_us, uint32_t max_us, uint32_t loop_period_us)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint32_t(buf, 0, p95_us);
    _mav_put_uint32_t(buf, 4, max_us);
    _mav_put_uint32_t(buf, 8, loop_period_us);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME, buf, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
#else
    mavlink_leaf_fc_loop_time_t *packet = (mavlink_leaf_fc_loop_time_t *)msgbuf;
    packet->p95_us = p95_us;
    packet->max_us = max_us;
    packet->loop_period_us = loop_period_us;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME, (const char *)packet, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_MIN_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_CRC);
#endif
}
#endif

#endif

// MESSAGE LEAF_FC_LOOP_TIME UNPACKING


/**
 * @brief Get field p95_us from leaf_fc_loop_time message
 *
 * @return [us] 95th percentile of the loop execution time over the window.
 */
static inline uint32_t mavlink_msg_leaf_fc_loop_time_get_p95_us(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  0);
}

/**
 * @brief Get field max_us from leaf_fc_loop_time message
 *
 * @return [us] Maximum loop execution time over the window.
 */
static inline uint32_t mavlink_msg_leaf_fc_loop_time_get_max_us(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  4);
}

/**
 * @brief Get field loop_period_us from leaf_fc_loop_time message
 *
 * @return [us] Configured loop period.
 */
static inline uint32_t mavlink_msg_leaf_fc_loop_time_get_loop_period_us(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  8);
}

/**
 * @brief Decode a leaf_fc_loop_time message into a struct
 *
 * @param msg The message to decode
 * @param leaf_fc_loop_time C-struct to decode the message contents into
 */
static inline void mavlink_msg_leaf_fc_loop_time_decode(const mavlink_message_t* msg, mavlink_leaf_fc_loop_time_t* leaf_fc_loop_time)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    leaf_fc_loop_time->p95_us = mavlink_msg_leaf_fc_loop_time_get_p95_us(msg);
    leaf_fc_loop_time->max_us = mavlink_msg_leaf_fc_loop_time_get_max_us(msg);
    leaf_fc_loop_time->loop_period_us = mavlink_msg_leaf_fc_loop_time_get_loop_period_us(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN? msg->len : MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN;
        memset(leaf_fc_loop_time, 0, MAVLINK_MSG_ID_LEAF_FC_LOOP_TIME_LEN);
    memcpy(leaf_fc_loop_time, _MAV_PAYLOAD(msg), len);
#endif
}
