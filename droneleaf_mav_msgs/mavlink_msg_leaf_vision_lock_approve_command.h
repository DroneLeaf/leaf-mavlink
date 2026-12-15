#pragma once
// MESSAGE LEAF_VISION_LOCK_APPROVE_COMMAND PACKING

#define MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND 77082


typedef struct __mavlink_leaf_vision_lock_approve_command_t {
 uint32_t request_id; /*<  Ground station request correlation ID.*/
 uint8_t target_system; /*<  Aircraft MAVLink system ID; broadcast is not accepted.*/
 uint8_t target_component; /*<  LeafFC component ID.*/
} mavlink_leaf_vision_lock_approve_command_t;

#define MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN 6
#define MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN 6
#define MAVLINK_MSG_ID_77082_LEN 6
#define MAVLINK_MSG_ID_77082_MIN_LEN 6

#define MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC 28
#define MAVLINK_MSG_ID_77082_CRC 28



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_LEAF_VISION_LOCK_APPROVE_COMMAND { \
    77082, \
    "LEAF_VISION_LOCK_APPROVE_COMMAND", \
    3, \
    {  { "request_id", NULL, MAVLINK_TYPE_UINT32_T, 0, 0, offsetof(mavlink_leaf_vision_lock_approve_command_t, request_id) }, \
         { "target_system", NULL, MAVLINK_TYPE_UINT8_T, 0, 4, offsetof(mavlink_leaf_vision_lock_approve_command_t, target_system) }, \
         { "target_component", NULL, MAVLINK_TYPE_UINT8_T, 0, 5, offsetof(mavlink_leaf_vision_lock_approve_command_t, target_component) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_LEAF_VISION_LOCK_APPROVE_COMMAND { \
    "LEAF_VISION_LOCK_APPROVE_COMMAND", \
    3, \
    {  { "request_id", NULL, MAVLINK_TYPE_UINT32_T, 0, 0, offsetof(mavlink_leaf_vision_lock_approve_command_t, request_id) }, \
         { "target_system", NULL, MAVLINK_TYPE_UINT8_T, 0, 4, offsetof(mavlink_leaf_vision_lock_approve_command_t, target_system) }, \
         { "target_component", NULL, MAVLINK_TYPE_UINT8_T, 0, 5, offsetof(mavlink_leaf_vision_lock_approve_command_t, target_component) }, \
         } \
}
#endif

/**
 * @brief Pack a leaf_vision_lock_approve_command message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param request_id  Ground station request correlation ID.
 * @param target_system  Aircraft MAVLink system ID; broadcast is not accepted.
 * @param target_component  LeafFC component ID.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_vision_lock_approve_command_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint32_t request_id, uint8_t target_system, uint8_t target_component)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN];
    _mav_put_uint32_t(buf, 0, request_id);
    _mav_put_uint8_t(buf, 4, target_system);
    _mav_put_uint8_t(buf, 5, target_component);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#else
    mavlink_leaf_vision_lock_approve_command_t packet;
    packet.request_id = request_id;
    packet.target_system = target_system;
    packet.target_component = target_component;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
}

/**
 * @brief Pack a leaf_vision_lock_approve_command message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param request_id  Ground station request correlation ID.
 * @param target_system  Aircraft MAVLink system ID; broadcast is not accepted.
 * @param target_component  LeafFC component ID.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_vision_lock_approve_command_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint32_t request_id, uint8_t target_system, uint8_t target_component)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN];
    _mav_put_uint32_t(buf, 0, request_id);
    _mav_put_uint8_t(buf, 4, target_system);
    _mav_put_uint8_t(buf, 5, target_component);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#else
    mavlink_leaf_vision_lock_approve_command_t packet;
    packet.request_id = request_id;
    packet.target_system = target_system;
    packet.target_component = target_component;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#endif
}

/**
 * @brief Pack a leaf_vision_lock_approve_command message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param request_id  Ground station request correlation ID.
 * @param target_system  Aircraft MAVLink system ID; broadcast is not accepted.
 * @param target_component  LeafFC component ID.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_leaf_vision_lock_approve_command_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint32_t request_id,uint8_t target_system,uint8_t target_component)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN];
    _mav_put_uint32_t(buf, 0, request_id);
    _mav_put_uint8_t(buf, 4, target_system);
    _mav_put_uint8_t(buf, 5, target_component);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#else
    mavlink_leaf_vision_lock_approve_command_t packet;
    packet.request_id = request_id;
    packet.target_system = target_system;
    packet.target_component = target_component;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
}

/**
 * @brief Encode a leaf_vision_lock_approve_command struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param leaf_vision_lock_approve_command C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_vision_lock_approve_command_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_leaf_vision_lock_approve_command_t* leaf_vision_lock_approve_command)
{
    return mavlink_msg_leaf_vision_lock_approve_command_pack(system_id, component_id, msg, leaf_vision_lock_approve_command->request_id, leaf_vision_lock_approve_command->target_system, leaf_vision_lock_approve_command->target_component);
}

/**
 * @brief Encode a leaf_vision_lock_approve_command struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param leaf_vision_lock_approve_command C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_vision_lock_approve_command_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_leaf_vision_lock_approve_command_t* leaf_vision_lock_approve_command)
{
    return mavlink_msg_leaf_vision_lock_approve_command_pack_chan(system_id, component_id, chan, msg, leaf_vision_lock_approve_command->request_id, leaf_vision_lock_approve_command->target_system, leaf_vision_lock_approve_command->target_component);
}

/**
 * @brief Encode a leaf_vision_lock_approve_command struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param leaf_vision_lock_approve_command C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_leaf_vision_lock_approve_command_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_leaf_vision_lock_approve_command_t* leaf_vision_lock_approve_command)
{
    return mavlink_msg_leaf_vision_lock_approve_command_pack_status(system_id, component_id, _status, msg,  leaf_vision_lock_approve_command->request_id, leaf_vision_lock_approve_command->target_system, leaf_vision_lock_approve_command->target_component);
}

/**
 * @brief Send a leaf_vision_lock_approve_command message
 * @param chan MAVLink channel to send the message
 *
 * @param request_id  Ground station request correlation ID.
 * @param target_system  Aircraft MAVLink system ID; broadcast is not accepted.
 * @param target_component  LeafFC component ID.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_leaf_vision_lock_approve_command_send(mavlink_channel_t chan, uint32_t request_id, uint8_t target_system, uint8_t target_component)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN];
    _mav_put_uint32_t(buf, 0, request_id);
    _mav_put_uint8_t(buf, 4, target_system);
    _mav_put_uint8_t(buf, 5, target_component);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND, buf, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
#else
    mavlink_leaf_vision_lock_approve_command_t packet;
    packet.request_id = request_id;
    packet.target_system = target_system;
    packet.target_component = target_component;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND, (const char *)&packet, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
#endif
}

/**
 * @brief Send a leaf_vision_lock_approve_command message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_leaf_vision_lock_approve_command_send_struct(mavlink_channel_t chan, const mavlink_leaf_vision_lock_approve_command_t* leaf_vision_lock_approve_command)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_leaf_vision_lock_approve_command_send(chan, leaf_vision_lock_approve_command->request_id, leaf_vision_lock_approve_command->target_system, leaf_vision_lock_approve_command->target_component);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND, (const char *)leaf_vision_lock_approve_command, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
#endif
}

#if MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by re-using
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_leaf_vision_lock_approve_command_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint32_t request_id, uint8_t target_system, uint8_t target_component)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint32_t(buf, 0, request_id);
    _mav_put_uint8_t(buf, 4, target_system);
    _mav_put_uint8_t(buf, 5, target_component);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND, buf, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
#else
    mavlink_leaf_vision_lock_approve_command_t *packet = (mavlink_leaf_vision_lock_approve_command_t *)msgbuf;
    packet->request_id = request_id;
    packet->target_system = target_system;
    packet->target_component = target_component;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND, (const char *)packet, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_MIN_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_CRC);
#endif
}
#endif

#endif

// MESSAGE LEAF_VISION_LOCK_APPROVE_COMMAND UNPACKING


/**
 * @brief Get field request_id from leaf_vision_lock_approve_command message
 *
 * @return  Ground station request correlation ID.
 */
static inline uint32_t mavlink_msg_leaf_vision_lock_approve_command_get_request_id(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  0);
}

/**
 * @brief Get field target_system from leaf_vision_lock_approve_command message
 *
 * @return  Aircraft MAVLink system ID; broadcast is not accepted.
 */
static inline uint8_t mavlink_msg_leaf_vision_lock_approve_command_get_target_system(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  4);
}

/**
 * @brief Get field target_component from leaf_vision_lock_approve_command message
 *
 * @return  LeafFC component ID.
 */
static inline uint8_t mavlink_msg_leaf_vision_lock_approve_command_get_target_component(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint8_t(msg,  5);
}

/**
 * @brief Decode a leaf_vision_lock_approve_command message into a struct
 *
 * @param msg The message to decode
 * @param leaf_vision_lock_approve_command C-struct to decode the message contents into
 */
static inline void mavlink_msg_leaf_vision_lock_approve_command_decode(const mavlink_message_t* msg, mavlink_leaf_vision_lock_approve_command_t* leaf_vision_lock_approve_command)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    leaf_vision_lock_approve_command->request_id = mavlink_msg_leaf_vision_lock_approve_command_get_request_id(msg);
    leaf_vision_lock_approve_command->target_system = mavlink_msg_leaf_vision_lock_approve_command_get_target_system(msg);
    leaf_vision_lock_approve_command->target_component = mavlink_msg_leaf_vision_lock_approve_command_get_target_component(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN? msg->len : MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN;
        memset(leaf_vision_lock_approve_command, 0, MAVLINK_MSG_ID_LEAF_VISION_LOCK_APPROVE_COMMAND_LEN);
    memcpy(leaf_vision_lock_approve_command, _MAV_PAYLOAD(msg), len);
#endif
}
