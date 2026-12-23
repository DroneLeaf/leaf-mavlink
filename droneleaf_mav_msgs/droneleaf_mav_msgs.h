/** @file
 *  @brief MAVLink comm protocol generated from droneleaf_mav_msgs.xml
 *  @see http://mavlink.org
 */
#pragma once
#ifndef MAVLINK_DRONELEAF_MAV_MSGS_H
#define MAVLINK_DRONELEAF_MAV_MSGS_H

#ifndef MAVLINK_H
    #error Wrong include order: MAVLINK_DRONELEAF_MAV_MSGS.H MUST NOT BE DIRECTLY USED. Include mavlink.h from the same directory instead or set ALL AND EVERY defines from MAVLINK.H manually accordingly, including the #define MAVLINK_H call.
#endif

#define MAVLINK_DRONELEAF_MAV_MSGS_XML_HASH -8723299320487296123

#ifdef __cplusplus
extern "C" {
#endif

// MESSAGE LENGTHS AND CRCS

#ifndef MAVLINK_MESSAGE_LENGTHS
#define MAVLINK_MESSAGE_LENGTHS {}
#endif

#ifndef MAVLINK_MESSAGE_CRCS
#define MAVLINK_MESSAGE_CRCS {{0, 50, 9, 9, 0, 0, 0}, {1, 124, 31, 43, 0, 0, 0}, {2, 137, 12, 12, 0, 0, 0}, {4, 237, 14, 14, 3, 12, 13}, {5, 217, 28, 28, 1, 0, 0}, {6, 104, 3, 3, 0, 0, 0}, {7, 119, 32, 32, 0, 0, 0}, {8, 117, 36, 36, 0, 0, 0}, {11, 89, 6, 6, 1, 4, 0}, {20, 214, 20, 20, 3, 2, 3}, {21, 159, 2, 2, 3, 0, 1}, {22, 220, 25, 25, 0, 0, 0}, {23, 168, 23, 23, 3, 4, 5}, {24, 24, 30, 52, 0, 0, 0}, {25, 23, 101, 101, 0, 0, 0}, {26, 170, 22, 24, 0, 0, 0}, {27, 144, 26, 29, 0, 0, 0}, {28, 67, 16, 16, 0, 0, 0}, {29, 115, 14, 16, 0, 0, 0}, {30, 39, 28, 28, 0, 0, 0}, {31, 246, 32, 48, 0, 0, 0}, {32, 185, 28, 28, 0, 0, 0}, {33, 104, 28, 28, 0, 0, 0}, {34, 237, 22, 22, 0, 0, 0}, {35, 244, 22, 22, 0, 0, 0}, {36, 222, 21, 37, 0, 0, 0}, {37, 212, 6, 7, 3, 4, 5}, {38, 9, 6, 7, 3, 4, 5}, {39, 254, 37, 38, 3, 32, 33}, {40, 230, 4, 5, 3, 2, 3}, {41, 28, 4, 4, 3, 2, 3}, {42, 28, 2, 18, 0, 0, 0}, {43, 132, 2, 3, 3, 0, 1}, {44, 221, 4, 5, 3, 2, 3}, {45, 232, 2, 3, 3, 0, 1}, {46, 11, 2, 2, 0, 0, 0}, {47, 153, 3, 4, 3, 0, 1}, {48, 41, 13, 21, 1, 12, 0}, {49, 39, 12, 20, 0, 0, 0}, {50, 78, 37, 37, 3, 18, 19}, {51, 196, 4, 5, 3, 2, 3}, {54, 15, 27, 27, 3, 24, 25}, {55, 3, 25, 25, 0, 0, 0}, {61, 167, 72, 72, 0, 0, 0}, {62, 183, 26, 26, 0, 0, 0}, {63, 119, 181, 181, 0, 0, 0}, {64, 191, 225, 225, 0, 0, 0}, {65, 118, 42, 42, 0, 0, 0}, {66, 148, 6, 6, 3, 2, 3}, {67, 21, 4, 4, 0, 0, 0}, {69, 243, 11, 18, 1, 10, 0}, {70, 124, 18, 38, 3, 16, 17}, {73, 38, 37, 38, 3, 32, 33}, {74, 20, 20, 20, 0, 0, 0}, {75, 158, 35, 35, 3, 30, 31}, {76, 152, 33, 33, 3, 30, 31}, {77, 143, 3, 10, 3, 8, 9}, {80, 14, 4, 4, 3, 2, 3}, {81, 106, 22, 22, 0, 0, 0}, {82, 49, 39, 51, 3, 36, 37}, {83, 22, 37, 37, 0, 0, 0}, {84, 143, 53, 53, 3, 50, 51}, {85, 140, 51, 51, 0, 0, 0}, {86, 5, 53, 53, 3, 50, 51}, {87, 150, 51, 51, 0, 0, 0}, {89, 231, 28, 28, 0, 0, 0}, {90, 183, 56, 56, 0, 0, 0}, {91, 63, 42, 42, 0, 0, 0}, {92, 54, 33, 33, 0, 0, 0}, {93, 47, 81, 81, 0, 0, 0}, {100, 175, 26, 34, 0, 0, 0}, {101, 102, 32, 117, 0, 0, 0}, {102, 158, 32, 117, 0, 0, 0}, {103, 208, 20, 57, 0, 0, 0}, {104, 56, 32, 116, 0, 0, 0}, {105, 93, 62, 63, 0, 0, 0}, {106, 138, 44, 44, 0, 0, 0}, {107, 108, 64, 65, 0, 0, 0}, {108, 32, 84, 92, 0, 0, 0}, {109, 185, 9, 9, 0, 0, 0}, {110, 84, 254, 254, 3, 1, 2}, {111, 34, 16, 18, 3, 16, 17}, {112, 174, 12, 12, 0, 0, 0}, {113, 124, 36, 39, 0, 0, 0}, {114, 237, 44, 44, 0, 0, 0}, {115, 4, 64, 64, 0, 0, 0}, {116, 76, 22, 24, 0, 0, 0}, {117, 128, 6, 6, 3, 4, 5}, {118, 56, 14, 14, 0, 0, 0}, {119, 116, 12, 12, 3, 10, 11}, {120, 134, 97, 97, 0, 0, 0}, {121, 237, 2, 2, 3, 0, 1}, {122, 203, 2, 2, 3, 0, 1}, {123, 250, 113, 113, 3, 0, 1}, {124, 87, 35, 57, 0, 0, 0}, {125, 203, 6, 6, 0, 0, 0}, {126, 220, 79, 81, 3, 79, 80}, {127, 25, 35, 35, 0, 0, 0}, {128, 226, 35, 35, 0, 0, 0}, {129, 46, 22, 24, 0, 0, 0}, {130, 29, 13, 13, 0, 0, 0}, {131, 223, 255, 255, 0, 0, 0}, {132, 85, 14, 39, 0, 0, 0}, {133, 6, 18, 18, 0, 0, 0}, {134, 229, 43, 43, 0, 0, 0}, {135, 203, 8, 8, 0, 0, 0}, {136, 1, 22, 22, 0, 0, 0}, {137, 195, 14, 16, 0, 0, 0}, {138, 109, 36, 120, 0, 0, 0}, {139, 168, 43, 43, 3, 41, 42}, {140, 181, 41, 41, 0, 0, 0}, {141, 47, 32, 32, 0, 0, 0}, {142, 72, 243, 243, 0, 0, 0}, {143, 131, 14, 16, 0, 0, 0}, {144, 127, 93, 93, 0, 0, 0}, {146, 103, 100, 100, 0, 0, 0}, {147, 154, 36, 54, 0, 0, 0}, {148, 178, 60, 78, 0, 0, 0}, {149, 200, 30, 60, 0, 0, 0}, {162, 189, 8, 9, 0, 0, 0}, {192, 36, 44, 54, 0, 0, 0}, {202, 186, 32, 32, 0, 0, 0}, {203, 80, 12, 12, 0, 0, 0}, {204, 37, 125, 125, 0, 0, 0}, {205, 4, 42, 42, 0, 0, 0}, {206, 4, 13, 13, 0, 0, 0}, {207, 94, 7, 7, 0, 0, 0}, {208, 53, 68, 68, 0, 0, 0}, {209, 200, 12, 12, 0, 0, 0}, {210, 55, 12, 12, 0, 0, 0}, {211, 113, 48, 48, 0, 0, 0}, {225, 208, 65, 73, 0, 0, 0}, {230, 163, 42, 42, 0, 0, 0}, {231, 105, 40, 40, 0, 0, 0}, {232, 151, 63, 65, 0, 0, 0}, {233, 35, 182, 182, 0, 0, 0}, {234, 150, 40, 40, 0, 0, 0}, {235, 179, 42, 42, 0, 0, 0}, {241, 90, 32, 32, 0, 0, 0}, {242, 104, 52, 60, 0, 0, 0}, {243, 85, 53, 61, 1, 52, 0}, {244, 95, 6, 6, 0, 0, 0}, {245, 130, 2, 2, 0, 0, 0}, {246, 184, 38, 38, 0, 0, 0}, {247, 81, 19, 19, 0, 0, 0}, {248, 8, 254, 254, 3, 3, 4}, {249, 204, 36, 36, 0, 0, 0}, {250, 49, 30, 30, 0, 0, 0}, {251, 170, 18, 18, 0, 0, 0}, {252, 44, 18, 18, 0, 0, 0}, {253, 83, 51, 54, 0, 0, 0}, {254, 46, 9, 9, 0, 0, 0}, {256, 71, 42, 42, 3, 8, 9}, {257, 131, 9, 9, 0, 0, 0}, {258, 187, 32, 232, 3, 0, 1}, {259, 92, 235, 237, 0, 0, 0}, {260, 146, 5, 14, 0, 0, 0}, {261, 179, 27, 61, 0, 0, 0}, {262, 12, 18, 23, 0, 0, 0}, {263, 133, 255, 255, 0, 0, 0}, {264, 49, 28, 32, 0, 0, 0}, {265, 26, 16, 20, 0, 0, 0}, {266, 193, 255, 255, 3, 2, 3}, {267, 35, 255, 255, 3, 2, 3}, {268, 14, 4, 4, 3, 2, 3}, {269, 109, 213, 215, 0, 0, 0}, {270, 59, 19, 20, 0, 0, 0}, {271, 22, 52, 53, 0, 0, 0}, {275, 126, 31, 32, 0, 0, 0}, {276, 18, 49, 50, 0, 0, 0}, {277, 62, 30, 30, 0, 0, 0}, {280, 70, 33, 33, 0, 0, 0}, {281, 48, 13, 13, 0, 0, 0}, {282, 123, 35, 35, 3, 32, 33}, {283, 74, 144, 145, 0, 0, 0}, {284, 99, 32, 32, 3, 30, 31}, {285, 137, 40, 49, 3, 38, 39}, {286, 210, 53, 57, 3, 50, 51}, {287, 1, 23, 23, 3, 20, 21}, {288, 20, 23, 23, 3, 20, 21}, {290, 251, 46, 46, 0, 0, 0}, {291, 10, 57, 57, 0, 0, 0}, {299, 19, 96, 98, 0, 0, 0}, {300, 217, 22, 22, 0, 0, 0}, {301, 243, 58, 58, 0, 0, 0}, {310, 28, 17, 17, 0, 0, 0}, {311, 95, 116, 116, 0, 0, 0}, {320, 243, 20, 20, 3, 2, 3}, {321, 88, 2, 2, 3, 0, 1}, {322, 243, 149, 149, 0, 0, 0}, {323, 78, 147, 147, 3, 0, 1}, {324, 132, 146, 146, 0, 0, 0}, {330, 23, 158, 167, 0, 0, 0}, {331, 91, 230, 233, 0, 0, 0}, {332, 236, 239, 239, 0, 0, 0}, {333, 231, 109, 109, 0, 0, 0}, {334, 72, 10, 10, 0, 0, 0}, {335, 225, 24, 24, 0, 0, 0}, {336, 245, 84, 84, 0, 0, 0}, {339, 199, 5, 5, 0, 0, 0}, {340, 99, 70, 70, 0, 0, 0}, {350, 232, 20, 252, 0, 0, 0}, {360, 11, 25, 25, 0, 0, 0}, {370, 75, 87, 109, 0, 0, 0}, {371, 10, 26, 26, 0, 0, 0}, {372, 26, 140, 140, 0, 0, 0}, {373, 117, 42, 42, 0, 0, 0}, {375, 251, 140, 140, 0, 0, 0}, {380, 232, 20, 20, 0, 0, 0}, {385, 147, 133, 133, 3, 2, 3}, {386, 132, 16, 16, 3, 4, 5}, {387, 4, 72, 72, 3, 4, 5}, {388, 8, 37, 37, 3, 32, 33}, {390, 156, 238, 238, 0, 0, 0}, {395, 0, 212, 212, 0, 0, 0}, {396, 50, 160, 160, 0, 0, 0}, {397, 182, 108, 108, 0, 0, 0}, {400, 110, 254, 254, 3, 4, 5}, {401, 183, 6, 6, 3, 4, 5}, {410, 160, 53, 53, 0, 0, 0}, {411, 106, 3, 3, 0, 0, 0}, {412, 33, 6, 6, 3, 4, 5}, {413, 77, 7, 7, 3, 4, 5}, {435, 134, 46, 46, 0, 0, 0}, {436, 193, 9, 9, 0, 0, 0}, {437, 30, 1, 1, 0, 0, 0}, {440, 66, 35, 35, 0, 0, 0}, {9000, 113, 137, 137, 0, 0, 0}, {9005, 117, 34, 34, 0, 0, 0}, {12900, 114, 44, 44, 3, 0, 1}, {12901, 254, 59, 59, 3, 30, 31}, {12902, 140, 53, 53, 3, 4, 5}, {12903, 249, 46, 46, 3, 0, 1}, {12904, 77, 54, 54, 3, 28, 29}, {12905, 49, 43, 43, 3, 0, 1}, {12915, 94, 249, 249, 3, 0, 1}, {12918, 139, 51, 51, 0, 0, 0}, {12919, 7, 18, 18, 3, 16, 17}, {12920, 20, 5, 5, 0, 0, 0}, {77000, 8, 1, 1, 0, 0, 0}, {77001, 92, 2, 2, 1, 0, 0}, {77002, 121, 1, 1, 0, 0, 0}, {77003, 96, 2, 2, 1, 0, 0}, {77005, 214, 5, 5, 1, 4, 0}, {77006, 168, 1, 1, 1, 0, 0}, {77007, 222, 2, 2, 1, 0, 0}, {77008, 244, 65, 65, 1, 0, 0}, {77009, 137, 2, 2, 1, 0, 0}, {77010, 114, 2, 2, 1, 0, 0}, {77011, 143, 2, 2, 1, 0, 0}, {77012, 141, 2, 2, 1, 0, 0}, {77013, 41, 2, 2, 1, 0, 0}, {77015, 159, 66, 66, 1, 0, 0}, {77016, 23, 65, 65, 1, 0, 0}, {77017, 114, 2, 2, 1, 0, 0}, {77018, 234, 64, 64, 0, 0, 0}, {77019, 198, 5, 5, 0, 0, 0}, {77022, 7, 130, 130, 0, 0, 0}, {77023, 248, 3, 3, 1, 0, 0}, {77024, 139, 3, 3, 1, 0, 0}, {77025, 57, 3, 3, 1, 0, 0}, {77026, 54, 44, 44, 0, 0, 0}, {77027, 90, 3, 3, 1, 0, 0}, {77028, 193, 3, 3, 1, 0, 0}, {77029, 115, 3, 3, 1, 0, 0}, {77030, 90, 12, 12, 0, 0, 0}, {77031, 150, 12, 12, 0, 0, 0}, {77032, 90, 1, 1, 0, 0, 0}, {77033, 176, 66, 66, 1, 0, 0}, {77034, 14, 65, 65, 1, 0, 0}, {77035, 6, 2, 2, 0, 0, 0}, {77036, 112, 66, 66, 1, 0, 0}, {77037, 219, 1, 1, 0, 0, 0}, {77038, 58, 1, 1, 1, 0, 0}, {77039, 42, 66, 66, 1, 0, 0}, {77040, 94, 66, 66, 1, 0, 0}, {77041, 21, 66, 66, 1, 0, 0}, {77042, 58, 1, 1, 1, 0, 0}, {77043, 57, 16, 16, 0, 0, 0}, {77044, 10, 68, 68, 0, 0, 0}, {77045, 56, 12, 12, 0, 0, 0}, {77046, 65, 2, 2, 1, 0, 0}, {77047, 110, 198, 198, 0, 0, 0}, {77048, 74, 2, 2, 1, 0, 0}, {77049, 81, 14, 14, 1, 12, 0}, {77050, 55, 24, 24, 0, 0, 0}, {77051, 229, 24, 24, 0, 0, 0}, {77052, 107, 22, 26, 0, 0, 0}, {77053, 102, 230, 232, 0, 0, 0}, {77054, 182, 2, 2, 1, 0, 0}, {77055, 139, 13, 13, 0, 0, 0}, {77056, 64, 2, 2, 1, 0, 0}, {77057, 157, 2, 2, 1, 0, 0}, {77058, 108, 4, 4, 0, 0, 0}, {77059, 92, 2, 2, 1, 0, 0}, {77060, 161, 5, 5, 0, 0, 0}, {77061, 109, 12, 12, 0, 0, 0}, {77062, 76, 62, 112, 0, 0, 0}, {77063, 96, 17, 17, 0, 0, 0}, {77064, 83, 1, 1, 1, 0, 0}, {77065, 10, 8, 8, 3, 4, 5}, {77066, 146, 7, 7, 0, 0, 0}, {77067, 196, 16, 16, 3, 12, 13}, {77068, 26, 40, 40, 0, 0, 0}, {77069, 1, 107, 107, 0, 0, 0}, {77070, 143, 131, 131, 0, 0, 0}, {77071, 67, 148, 148, 0, 0, 0}, {77072, 168, 247, 247, 0, 0, 0}, {77073, 248, 52, 52, 0, 0, 0}, {77074, 200, 17, 17, 0, 0, 0}, {77075, 151, 15, 15, 3, 12, 13}, {77076, 190, 30, 30, 0, 0, 0}, {77077, 226, 14, 14, 0, 0, 0}, {77078, 80, 5, 5, 0, 0, 0}, {77079, 103, 16, 16, 0, 0, 0}, {77080, 137, 12, 12, 0, 0, 0}, {77081, 174, 17, 17, 0, 0, 0}, {77082, 28, 6, 6, 3, 4, 5}, {77083, 239, 125, 125, 0, 0, 0}, {77084, 200, 2, 2, 0, 0, 0}}
#endif

#include "../protocol.h"

#define MAVLINK_ENABLED_DRONELEAF_MAV_MSGS

// ENUM DEFINITIONS


/** @brief  */
#ifndef HAVE_ENUM_LEAF_AIRBORNE_STATUS
#define HAVE_ENUM_LEAF_AIRBORNE_STATUS
typedef enum LEAF_AIRBORNE_STATUS
{
   LEAF_AIRBORNE_STATUS_ON_GROUND=0, /* Vehicle is on the ground | */
   LEAF_AIRBORNE_STATUS_AIRBORNE=1, /* Vehicle is airborne | */
   LEAF_AIRBORNE_STATUS_ENUM_END=2, /*  | */
} LEAF_AIRBORNE_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_ARM_STAGE
#define HAVE_ENUM_LEAF_ARM_STAGE
typedef enum LEAF_ARM_STAGE
{
   LEAF_ARM_STAGE_DISARMED=0, /* Vehicle is not armed | */
   LEAF_ARM_STAGE_IDLING=1, /* Vehicle is in idle state | */
   LEAF_ARM_STAGE_ARMED=2, /* Vehicle is armed | */
   LEAF_ARM_STAGE_ENUM_END=3, /*  | */
} LEAF_ARM_STAGE;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_LANDING_STATUS
#define HAVE_ENUM_LEAF_LANDING_STATUS
typedef enum LEAF_LANDING_STATUS
{
   LEAF_LANDING_NOT_LANDING=0, /* Landing not started yet | */
   LEAF_LANDING_LANDING=1, /* Vehicle is landing | */
   LEAF_LANDING_LANDING_COMPLETED=2, /* Vehicle has completed landing | */
   LEAF_LANDING_STATUS_ENUM_END=3, /*  | */
} LEAF_LANDING_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_LEARNING_STATUS
#define HAVE_ENUM_LEAF_LEARNING_STATUS
typedef enum LEAF_LEARNING_STATUS
{
   NOT_LEARNING=0, /* Learning not started | */
   LEARNING_IN_PROGRESS=1, /* Vehicle is learning | */
   LEARNING_COMPLETED=2, /* Vehicle has completed learning | */
   LEAF_LEARNING_STATUS_ENUM_END=3, /*  | */
} LEAF_LEARNING_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_MISSION_CONTROL_COMMAND
#define HAVE_ENUM_LEAF_MISSION_CONTROL_COMMAND
typedef enum LEAF_MISSION_CONTROL_COMMAND
{
   LEAF_MISSION_CONTROL_PAUSE=0, /* Pause the exection of the current mission | */
   LEAF_MISSION_CONTROL_RESUME=1, /* Resume the exection of the current mission | */
   LEAF_MISSION_CONTROL_ABORT=2, /* Abort the exection of the current mission | */
   LEAF_MISSION_CONTROL_LAND_IN_PLACE=3, /* Land in place | */
   LEAF_MISSION_CONTROL_RETURN_TO_LAUNCH=4, /* Return to launch | */
   LEAF_MISSION_CONTROL_READY=5, /* Set the vehicle to mission ready state | */
   LEAF_MISSION_CONTROL_START=6, /* Start the mission | */
   LEAF_MISSION_CONTROL_COMMAND_ENUM_END=7, /*  | */
} LEAF_MISSION_CONTROL_COMMAND;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_MISSION_STATE
#define HAVE_ENUM_LEAF_MISSION_STATE
typedef enum LEAF_MISSION_STATE
{
   LEAF_MISSION_STATE_IDLE=0, /* Queue is empty, no mission loaded | */
   LEAF_MISSION_STATE_READY=1, /* Current mission is ready to execute | */
   LEAF_MISSION_STATE_RUNNING=2, /* Current mission is running | */
   LEAF_MISSION_STATE_SCHEDULED_PAUSE=3, /* Current mission is running but has a scheduled pause | */
   LEAF_MISSION_STATE_PAUSED_MID_STEP=4, /* Current mission is paused mid-step | */
   LEAF_MISSION_STATE_PAUSED_BETWEEN_STEPS=5, /* Current mission is paused between steps | */
   LEAF_MISSION_STATE_COMPLETED=6, /* Current mission completed successfully | */
   LEAF_MISSION_STATE_FAILED=7, /* Current mission failed | */
   LEAF_MISSION_STATE_CANCELLED=8, /* Current mission was cancelled | */
   LEAF_MISSION_STATE_SAFETY=9, /* Critical safety state, FC decides what to do | */
   LEAF_MISSION_STATE_ENUM_END=10, /*  | */
} LEAF_MISSION_STATE;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_SDK_STATUS
#define HAVE_ENUM_LEAF_SDK_STATUS
typedef enum LEAF_SDK_STATUS
{
   LEAF_SDK_STATUS_HEALTHY=0, /* SDK is operating normally | */
   LEAF_SDK_STATUS_UNHEALTHY=1, /* SDK is abnormally unhealthy | */
   LEAF_SDK_STATUS_JOYSTICK_MISMATCH=2, /* FC reported joystick mode does not match the requested mode | */
   LEAF_SDK_STATUS_JOYSTICK_TIMEOUT=3, /* FC did not confirm joystick mode change within timeout | */
   LEAF_SDK_STATUS_MISSION_STATE_TIMEOUT=4, /* FC did not confirm mission state transition within timeout | */
   LEAF_SDK_STATUS_ENUM_END=5, /*  | */
} LEAF_SDK_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_MODE
#define HAVE_ENUM_LEAF_MODE
typedef enum LEAF_MODE
{
   LEAF_MODE_RC_Stabilized=0, /* Remote control stabilized mode | */
   LEAF_MODE_RC_POSITION=1, /* Remote control position mode | */
   LEAF_MODE_WAYPOINT_MISSION=2, /* Waypoint mission mode | */
   LEAF_MODE_ROLL_PITCH_LEARNING=3, /* learning Roll/Pitch loops mode | */
   LEAF_MODE_SELECTIVE_X_Y_ALTITUDE_LEARNING=4, /* Selective X, Y, Altitude learning mode | */
   LEAF_MODE_FULL_LEARNING=5, /* Full system learning mode | */
   LEAF_MODE_RC_STABILIZE_HOVER_THRUST_ID=7, /* RC stabilize hover thrust identification mode | */
   LEAF_MODE_REFINED_TUNING_COLLECT_DATA=8, /* Refined tuning data collection mode | */
   LEAF_MODE_REFINED_TUNING_OUTER=9, /* Refined tuning outer mode | */
   LEAF_MODE_MISSION=10, /* LeafSDK mission mode | */
   LEAF_MODE_LEARNING_FULL_DATA_COLLECTION=11, /* Learning all loops mode - no real-time tuning | */
   LEAF_MODE_ENUM_END=12, /*  | */
} LEAF_MODE;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_STATUS
#define HAVE_ENUM_LEAF_STATUS
typedef enum LEAF_STATUS
{
   LEAF_STATUS_READY_TO_LEARN=0, /* Leaf is ready to learn | */
   LEAF_STATUS_LEARNING=1, /* Leaf is learning | */
   LEAF_STATUS_READY_TO_FLY=2, /* Leaf is ready to fly | */
   LEAF_STATUS_TAKING_OFF=3, /* Leaf is taking off | */
   LEAF_STATUS_FLYING=4, /* Leaf is flying | */
   LEAF_STATUS_LANDING=5, /* Leaf is landing | */
   LEAF_STATUS_LANDED=6, /* Leaf has landed | */
   LEAF_STATUS_ARMED_IDLE=7, /* Leaf is in idle mode | */
   LEAF_STATUS_ARMED=8, /* Leaf is armed | */
   LEAF_STATUS_DISARMED=9, /* Leaf is disarmed | */
   LEAF_STATUS_NOT_READY=10, /* Leaf is not ready to fly yet | */
   LEAF_STATUS_MISSION_PAUSED=20, /* Leaf has paused the mission | */
   LEAF_STATUS_RETURNING_TO_BASE=21, /* Leaf is heading to base | */
   LEAF_STATUS_ENUM_END=22, /*  | */
} LEAF_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_PREDEFINED_ACTIONS_STATUS
#define HAVE_ENUM_LEAF_PREDEFINED_ACTIONS_STATUS
typedef enum LEAF_PREDEFINED_ACTIONS_STATUS
{
   NOT_STARTED=0, /* Predefined actions have not started | */
   TAKING_OFF=1, /* Predefined actions are taking off | */
   LANDING=2, /* Predefined actions are landing | */
   RETURNING_TO_LAUNCH=3, /* Predefined actions are returning to launch | */
   GOTO_XYZ=4, /* Going to single location | */
   LEAF_PREDEFINED_ACTIONS_STATUS_ENUM_END=5, /*  | */
} LEAF_PREDEFINED_ACTIONS_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_MISSION_STEP_TYPE
#define HAVE_ENUM_LEAF_MISSION_STEP_TYPE
typedef enum LEAF_MISSION_STEP_TYPE
{
   IDLE=0, /* Idle | */
   GOTO_GPS_WAYPOINT=1, /* Going to GPS waypoint | */
   GOTO_LOCAL_POSITION=2, /* Goto local position | */
   GOTO_RELATIVE=3, /* Goto relative position | */
   YAW_ABSOLUTE=4, /* Yaw absolute | */
   YAW_RELATIVE=5, /* Yaw relative | */
   TAKEOFF=6, /* Takeoff | */
   WAIT=7, /* Wait | */
   LAND=8, /* Land | */
   RETURN_TO_LAUNCH=9, /* Return to launch | */
   LEAF_MISSION_STEP_TYPE_ENUM_END=10, /*  | */
} LEAF_MISSION_STEP_TYPE;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_PRE_IDLE_CHECK_STATUS
#define HAVE_ENUM_LEAF_PRE_IDLE_CHECK_STATUS
typedef enum LEAF_PRE_IDLE_CHECK_STATUS
{
   LEAF_PRE_IDLE_CHECK_STATUS_OK=0, /* Pre-idle checks have passed | */
   LEAF_PRE_IDLE_CHECK_STATUS_FAILED=1, /* Pre-idle checks have failed | */
   LEAF_PRE_IDLE_CHECK_STATUS_ENUM_END=2, /*  | */
} LEAF_PRE_IDLE_CHECK_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_LEAF_TAKEOFF_STATUS
#define HAVE_ENUM_LEAF_TAKEOFF_STATUS
typedef enum LEAF_TAKEOFF_STATUS
{
   LEAF_TAKEOFF_ON_GROUND=0, /* Vehicle is on ground | */
   LEAF_TAKEOFF_TAKING_OFF=1, /* Vehicle is taking off | */
   LEAF_TAKEOFF_COMPLETED=2, /* Vehicle has completed taking off | */
   LEAF_TAKEOFF_STATUS_ENUM_END=3, /*  | */
} LEAF_TAKEOFF_STATUS;
#endif

/** @brief  */
#ifndef HAVE_ENUM_JoystickMode
#define HAVE_ENUM_JoystickMode
typedef enum JoystickMode
{
   DISABLED=0, /* Joystick is disabled | */
   ENABLED_ALWAYS=1, /* Joystick is always enabled | */
   ENABLED_ON_PAUSE=2, /* Joystick is enabled only on pause | */
   JoystickMode_ENUM_END=3, /*  | */
} JoystickMode;
#endif

/** @brief GPS guidance command saturations active in the sampled control tick. */
#ifndef HAVE_ENUM_LEAF_GPS_GUIDANCE_SATURATION
#define HAVE_ENUM_LEAF_GPS_GUIDANCE_SATURATION
typedef enum LEAF_GPS_GUIDANCE_SATURATION
{
   LEAF_GPS_GUIDANCE_SATURATION_PAN_LIMITED=1, /* Cross-track (lateral) command capped by the heading pan limit | */
   LEAF_GPS_GUIDANCE_SATURATION_ETA_CLAMPED=2, /* L1 aim point behind the velocity: eta clamped to +/-90 deg | */
   LEAF_GPS_GUIDANCE_SATURATION_ALT_MIN_TILT_CAPPED=4, /* Altitude command capped by the minimum tilt | */
   LEAF_GPS_GUIDANCE_SATURATION_ALT_HORIZON_CLAMPED=8, /* Altitude command clamped at the horizon (no downward thrust) | */
   LEAF_GPS_GUIDANCE_SATURATION_ENUM_END=9, /*  | */
} LEAF_GPS_GUIDANCE_SATURATION;
#endif

/** @brief Why LeafFC withholds the Betaflight arm clearance (Betaflight arming-disable flag LEAF_FC). */
#ifndef HAVE_ENUM_LEAF_ARM_CLEARANCE_WITHHELD_REASON
#define HAVE_ENUM_LEAF_ARM_CLEARANCE_WITHHELD_REASON
typedef enum LEAF_ARM_CLEARANCE_WITHHELD_REASON
{
   LEAF_ARM_CLEARANCE_WITHHELD_BF_BUILD_DATE_UNKNOWN=1, /* No MSP_BUILD_INFO reply yet, or its build date could not be parsed | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_BUILD_DATE_OLDER=2, /* Betaflight build date is older than config-betaflight_manager_requirements.required_build_date | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_GIT_REVISION_UNKNOWN=4, /* A git revision is required but MSP_BUILD_INFO has not been received yet | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_GIT_REVISION_MISMATCH=8, /* Betaflight git revision does not match config-betaflight_manager_requirements.required_git_revision | */
   LEAF_ARM_CLEARANCE_WITHHELD_LEAF_FRAMES_UNKNOWN=16, /* No LEAF_IMU reception state reported yet | */
   LEAF_ARM_CLEARANCE_WITHHELD_LEAF_FRAMES_NOT_RECEIVING=32, /* Betaflight LEAF_IMU frames are not arriving | */
   LEAF_ARM_CLEARANCE_WITHHELD_LEAF_FRAMES_NOT_REQUIRED=64, /* LEAF frames reported as not required; arm clearance always requires them | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_FLIGHT_MODE_UNKNOWN=128, /* No MSP_BOXNAMES or MSP_STATUS_EX yet, so the Betaflight flight mode is unknown | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_FLIGHT_MODE_ANGLE=256, /* Betaflight is in ANGLE (angle switch, failsafe, ALTHOLD or POSHOLD), not ACRO | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_FLIGHT_MODE_HORIZON=512, /* Betaflight is in HORIZON, not ACRO | */
   LEAF_ARM_CLEARANCE_WITHHELD_BF_FLIGHT_MODE_GPS_RESCUE=1024, /* Betaflight is in GPS_RESCUE, not ACRO | */
   LEAF_ARM_CLEARANCE_WITHHELD_IMU_LIVENESS_UNKNOWN=2048, /* Gyro and acc values have not been reported as changing yet | */
   LEAF_ARM_CLEARANCE_WITHHELD_IMU_FROZEN=4096, /* Gyro or acc values have not changed for the liveness window | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_UNKNOWN=8192, /* No MSP_MODE_RANGES reply read yet | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_MALFORMED_REPLY=16384, /* MSP_MODE_RANGES reply empty or malformed | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_EXTRA_COUNT_MISMATCH=32768, /* MSP_MODE_RANGES_EXTRA and MSP_MODE_RANGES differ in entry count | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_SLOT_MODE_MISMATCH=65536, /* A slot's mode differs between MSP_MODE_RANGES and MSP_MODE_RANGES_EXTRA | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_ARM_CONDITION_COUNT=131072, /* Betaflight Modes tab does not have exactly one ARM condition | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_ARM_LINKED=262144, /* ARM is linked to another mode instead of a switch range | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_ARM_CHANNEL_NOT_ON_CRSF=524288, /* ARM is on a channel above CH16, which CRSF cannot carry | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_ARM_RANGE_UNREACHABLE=1048576, /* No CRSF-reachable arm value in the ARM range | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_NO_SAFE_DISARM_VALUE=2097152, /* Neither 1000 nor 2000 is safely outside the ARM range | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_MODE_ACTIVE_ON_RC_LOSS=4194304, /* Another mode is active at a value the generated RC frame writes while the RC link is lost | */
   LEAF_ARM_CLEARANCE_WITHHELD_SAFE_LANDING_NOT_SET=8388608, /* GPS takeoff mode: config-gps_guidance.safe_landing_gps_position is empty | */
   LEAF_ARM_CLEARANCE_WITHHELD_SAFE_LANDING_HOME_UNAVAILABLE=16777216, /* GPS takeoff mode: no GPS home recorded yet, so the safe landing distance cannot be checked | */
   LEAF_ARM_CLEARANCE_WITHHELD_SAFE_LANDING_BEYOND_LIMIT=33554432, /* GPS takeoff mode: the safe landing point is farther from the GPS home than config-gps_guidance.safe_landing_max_distance_from_home_m | */
   LEAF_ARM_CLEARANCE_WITHHELD_MODE_RANGES_TILT_LIMITING_MODE_CONFIGURED=67108864, /* ANGLE, HORIZON or ACRO TRAINER can be activated in the Betaflight Modes tab; each caps the tilt LeafFC commands | */
   LEAF_ARM_CLEARANCE_WITHHELD_REASON_ENUM_END=67108865, /*  | */
} LEAF_ARM_CLEARANCE_WITHHELD_REASON;
#endif

/** @brief HEAR_FC C40DSession state: health of the serial link to the gimbal. */
#ifndef HAVE_ENUM_LEAF_GIMBAL_LINK_STATE
#define HAVE_ENUM_LEAF_GIMBAL_LINK_STATE
typedef enum LEAF_GIMBAL_LINK_STATE
{
   LEAF_GIMBAL_LINK_INITIALIZING=0, /* First handshake after FC start. | */
   LEAF_GIMBAL_LINK_READY=1, /* Handshake acknowledged, telemetry live, gimbal follows the command. | */
   LEAF_GIMBAL_LINK_LOST=2, /* No telemetry through a whole handshake attempt: check gimbal power and the serial cable. | */
   LEAF_GIMBAL_LINK_DISABLED=3, /* Gimbal disabled in config-gimbal_allxf_40d. | */
   LEAF_GIMBAL_LINK_RECONNECTING=4, /* Re-handshake in progress while the pose is held. | */
   LEAF_GIMBAL_LINK_FAULT=5, /* Gimbal reports a fault, refuses the handshake or stays past an axis limit: power-cycle the gimbal if it does not clear. | */
   LEAF_GIMBAL_LINK_UNSUPPORTED_FIRMWARE=6, /* Gimbal firmware below 0x23: update the gimbal. | */
   LEAF_GIMBAL_LINK_NOT_FOLLOWING=7, /* Link healthy but the gimbal does not reach the command: check the cable and for obstructions. | */
   LEAF_GIMBAL_LINK_STATE_ENUM_END=8, /*  | */
} LEAF_GIMBAL_LINK_STATE;
#endif

/** @brief HEAR_FC GimbalModeManager state: what the gimbal is allowed to do. */
#ifndef HAVE_ENUM_LEAF_GIMBAL_MODE
#define HAVE_ENUM_LEAF_GIMBAL_MODE
typedef enum LEAF_GIMBAL_MODE
{
   LEAF_GIMBAL_MODE_HOME=0, /* Automatic pointing forbidden in this racer mode. | */
   LEAF_GIMBAL_MODE_TRACKING=1, /* Follows a vision lock. | */
   LEAF_GIMBAL_MODE_ACQUIRING=2, /* Cues on the leader estimate and follows a vision lock. | */
   LEAF_GIMBAL_MODE_MANUAL=3, /* Ground-station manual control. | */
   LEAF_GIMBAL_MODE_FAULT=4, /* Confirmed gimbal link fault: vision modes end and ReFuel is blocked. | */
   LEAF_GIMBAL_MODE_ENUM_END=5, /*  | */
} LEAF_GIMBAL_MODE;
#endif

// MAVLINK VERSION

#ifndef MAVLINK_VERSION
#define MAVLINK_VERSION 1
#endif

#if (MAVLINK_VERSION == 0)
#undef MAVLINK_VERSION
#define MAVLINK_VERSION 1
#endif

// MESSAGE DEFINITIONS
#include "./mavlink_msg_leaf_mode.h"
#include "./mavlink_msg_leaf_set_mode.h"
#include "./mavlink_msg_leaf_status.h"
#include "./mavlink_msg_leaf_do_arm.h"
#include "./mavlink_msg_leaf_do_takeoff.h"
#include "./mavlink_msg_leaf_do_land.h"
#include "./mavlink_msg_leaf_do_register_pos_offset_from_est_pos.h"
#include "./mavlink_msg_leaf_do_queue_traj_from_buffer_by_id.h"
#include "./mavlink_msg_leaf_do_switch_mrft_roll.h"
#include "./mavlink_msg_leaf_do_switch_mrft_pitch.h"
#include "./mavlink_msg_leaf_do_switch_mrft_alt.h"
#include "./mavlink_msg_leaf_do_switch_mrft_x.h"
#include "./mavlink_msg_leaf_do_switch_mrft_y.h"
#include "./mavlink_msg_leaf_set_mission_state.h"
#include "./mavlink_msg_leaf_say_to_qgc.h"
#include "./mavlink_msg_leaf_do_arm_idle.h"
#include "./mavlink_msg_leaf_client_tagname.h"
#include "./mavlink_msg_leaf_mrft_status.h"
#include "./mavlink_msg_leaf_heartbeat.h"
#include "./mavlink_msg_leaf_do_queue_external_trajectory.h"
#include "./mavlink_msg_leaf_ack_queue_external_trajectory_pos.h"
#include "./mavlink_msg_leaf_ack_queue_external_trajectory_ori.h"
#include "./mavlink_msg_leaf_external_trajectory_setpoint_enu.h"
#include "./mavlink_msg_leaf_do_terminate_external_trajectory.h"
#include "./mavlink_msg_leaf_ack_terminate_external_trajectory_pos.h"
#include "./mavlink_msg_leaf_ack_terminate_external_trajectory_ori.h"
#include "./mavlink_msg_leaf_external_trajectory_offset_enu_pos.h"
#include "./mavlink_msg_leaf_external_trajectory_offset_enu_ori.h"
#include "./mavlink_msg_leaf_qgc_reserved_message_77032.h"
#include "./mavlink_msg_leaf_ack_mission_run.h"
#include "./mavlink_msg_leaf_ack_mission_complete.h"
#include "./mavlink_msg_leaf_mission_status.h"
#include "./mavlink_msg_leaf_do_qgc_mission_control_cmd.h"
#include "./mavlink_msg_leaf_qgc_reserved_message_77037.h"
#include "./mavlink_msg_leaf_do_emergency_rtl.h"
#include "./mavlink_msg_leaf_ack_mission_pause.h"
#include "./mavlink_msg_leaf_ack_mission_resume.h"
#include "./mavlink_msg_leaf_ack_mission_abort.h"
#include "./mavlink_msg_leaf_do_emergency_abort.h"
#include "./mavlink_msg_leaf_setpoint_offset.h"
#include "./mavlink_msg_leaf_mission_heartbeat.h"
#include "./mavlink_msg_leaf_sys_status.h"
#include "./mavlink_msg_leaf_do_switch_mrft_yaw.h"
#include "./mavlink_msg_leaf_mission_heartbeat_v2.h"
#include "./mavlink_msg_leaf_do_refuel.h"
#include "./mavlink_msg_leaf_do_track.h"
#include "./mavlink_msg_leaf_bbox_telemetry.h"
#include "./mavlink_msg_leaf_racer_status.h"
#include "./mavlink_msg_leaf_bf_status_ex.h"
#include "./mavlink_msg_leaf_bf_box_names.h"
#include "./mavlink_msg_leaf_set_rc_loss_behavior.h"
#include "./mavlink_msg_leaf_pi_health.h"
#include "./mavlink_msg_leaf_target_gps_vision_correlation_confirm.h"
#include "./mavlink_msg_leaf_target_gps_vision_correlation_confirm_response.h"
#include "./mavlink_msg_leaf_cmd_leaf_tracker_source_id.h"
#include "./mavlink_msg_leaf_do_video_stream.h"
#include "./mavlink_msg_leaf_video_stream_response.h"
#include "./mavlink_msg_leaf_racer_gps_home.h"
#include "./mavlink_msg_leaf_racer_gps_guidance.h"
#include "./mavlink_msg_leaf_pan_tilt_recommended_az_ele_deg.h"
#include "./mavlink_msg_leaf_do_rth.h"
#include "./mavlink_msg_leaf_gimbal_sine_control.h"
#include "./mavlink_msg_leaf_gimbal_sine_response.h"
#include "./mavlink_msg_leaf_gps_view_request.h"
#include "./mavlink_msg_leaf_gps_view_status.h"
#include "./mavlink_msg_leaf_gps_mission_status.h"
#include "./mavlink_msg_leaf_planner_diagnostics.h"
#include "./mavlink_msg_leaf_planner_path.h"
#include "./mavlink_msg_leaf_gps_plan_chunk.h"
#include "./mavlink_msg_leaf_gps_mission_event.h"
#include "./mavlink_msg_leaf_gimbal_matched_attitude.h"
#include "./mavlink_msg_leaf_gimbal_manual_control.h"
#include "./mavlink_msg_leaf_gimbal_manual_status.h"
#include "./mavlink_msg_leaf_esc_meas.h"
#include "./mavlink_msg_leaf_arm_clearance_status.h"
#include "./mavlink_msg_leaf_racer_nav_state.h"
#include "./mavlink_msg_leaf_fc_loop_time.h"
#include "./mavlink_msg_leaf_gimbal_manual_attitude.h"
#include "./mavlink_msg_leaf_vision_lock_approve_command.h"
#include "./mavlink_msg_leaf_leader_prior_status.h"
#include "./mavlink_msg_leaf_gimbal_health.h"

// base include
#include "../common/common.h"


#if MAVLINK_DRONELEAF_MAV_MSGS_XML_HASH == MAVLINK_PRIMARY_XML_HASH
# define MAVLINK_MESSAGE_INFO {MAVLINK_MESSAGE_INFO_HEARTBEAT, MAVLINK_MESSAGE_INFO_SYS_STATUS, MAVLINK_MESSAGE_INFO_SYSTEM_TIME, MAVLINK_MESSAGE_INFO_PING, MAVLINK_MESSAGE_INFO_CHANGE_OPERATOR_CONTROL, MAVLINK_MESSAGE_INFO_CHANGE_OPERATOR_CONTROL_ACK, MAVLINK_MESSAGE_INFO_AUTH_KEY, MAVLINK_MESSAGE_INFO_LINK_NODE_STATUS, MAVLINK_MESSAGE_INFO_SET_MODE, MAVLINK_MESSAGE_INFO_PARAM_REQUEST_READ, MAVLINK_MESSAGE_INFO_PARAM_REQUEST_LIST, MAVLINK_MESSAGE_INFO_PARAM_VALUE, MAVLINK_MESSAGE_INFO_PARAM_SET, MAVLINK_MESSAGE_INFO_GPS_RAW_INT, MAVLINK_MESSAGE_INFO_GPS_STATUS, MAVLINK_MESSAGE_INFO_SCALED_IMU, MAVLINK_MESSAGE_INFO_RAW_IMU, MAVLINK_MESSAGE_INFO_RAW_PRESSURE, MAVLINK_MESSAGE_INFO_SCALED_PRESSURE, MAVLINK_MESSAGE_INFO_ATTITUDE, MAVLINK_MESSAGE_INFO_ATTITUDE_QUATERNION, MAVLINK_MESSAGE_INFO_LOCAL_POSITION_NED, MAVLINK_MESSAGE_INFO_GLOBAL_POSITION_INT, MAVLINK_MESSAGE_INFO_RC_CHANNELS_SCALED, MAVLINK_MESSAGE_INFO_RC_CHANNELS_RAW, MAVLINK_MESSAGE_INFO_SERVO_OUTPUT_RAW, MAVLINK_MESSAGE_INFO_MISSION_REQUEST_PARTIAL_LIST, MAVLINK_MESSAGE_INFO_MISSION_WRITE_PARTIAL_LIST, MAVLINK_MESSAGE_INFO_MISSION_ITEM, MAVLINK_MESSAGE_INFO_MISSION_REQUEST, MAVLINK_MESSAGE_INFO_MISSION_SET_CURRENT, MAVLINK_MESSAGE_INFO_MISSION_CURRENT, MAVLINK_MESSAGE_INFO_MISSION_REQUEST_LIST, MAVLINK_MESSAGE_INFO_MISSION_COUNT, MAVLINK_MESSAGE_INFO_MISSION_CLEAR_ALL, MAVLINK_MESSAGE_INFO_MISSION_ITEM_REACHED, MAVLINK_MESSAGE_INFO_MISSION_ACK, MAVLINK_MESSAGE_INFO_SET_GPS_GLOBAL_ORIGIN, MAVLINK_MESSAGE_INFO_GPS_GLOBAL_ORIGIN, MAVLINK_MESSAGE_INFO_PARAM_MAP_RC, MAVLINK_MESSAGE_INFO_MISSION_REQUEST_INT, MAVLINK_MESSAGE_INFO_SAFETY_SET_ALLOWED_AREA, MAVLINK_MESSAGE_INFO_SAFETY_ALLOWED_AREA, MAVLINK_MESSAGE_INFO_ATTITUDE_QUATERNION_COV, MAVLINK_MESSAGE_INFO_NAV_CONTROLLER_OUTPUT, MAVLINK_MESSAGE_INFO_GLOBAL_POSITION_INT_COV, MAVLINK_MESSAGE_INFO_LOCAL_POSITION_NED_COV, MAVLINK_MESSAGE_INFO_RC_CHANNELS, MAVLINK_MESSAGE_INFO_REQUEST_DATA_STREAM, MAVLINK_MESSAGE_INFO_DATA_STREAM, MAVLINK_MESSAGE_INFO_MANUAL_CONTROL, MAVLINK_MESSAGE_INFO_RC_CHANNELS_OVERRIDE, MAVLINK_MESSAGE_INFO_MISSION_ITEM_INT, MAVLINK_MESSAGE_INFO_VFR_HUD, MAVLINK_MESSAGE_INFO_COMMAND_INT, MAVLINK_MESSAGE_INFO_COMMAND_LONG, MAVLINK_MESSAGE_INFO_COMMAND_ACK, MAVLINK_MESSAGE_INFO_COMMAND_CANCEL, MAVLINK_MESSAGE_INFO_MANUAL_SETPOINT, MAVLINK_MESSAGE_INFO_SET_ATTITUDE_TARGET, MAVLINK_MESSAGE_INFO_ATTITUDE_TARGET, MAVLINK_MESSAGE_INFO_SET_POSITION_TARGET_LOCAL_NED, MAVLINK_MESSAGE_INFO_POSITION_TARGET_LOCAL_NED, MAVLINK_MESSAGE_INFO_SET_POSITION_TARGET_GLOBAL_INT, MAVLINK_MESSAGE_INFO_POSITION_TARGET_GLOBAL_INT, MAVLINK_MESSAGE_INFO_LOCAL_POSITION_NED_SYSTEM_GLOBAL_OFFSET, MAVLINK_MESSAGE_INFO_HIL_STATE, MAVLINK_MESSAGE_INFO_HIL_CONTROLS, MAVLINK_MESSAGE_INFO_HIL_RC_INPUTS_RAW, MAVLINK_MESSAGE_INFO_HIL_ACTUATOR_CONTROLS, MAVLINK_MESSAGE_INFO_OPTICAL_FLOW, MAVLINK_MESSAGE_INFO_GLOBAL_VISION_POSITION_ESTIMATE, MAVLINK_MESSAGE_INFO_VISION_POSITION_ESTIMATE, MAVLINK_MESSAGE_INFO_VISION_SPEED_ESTIMATE, MAVLINK_MESSAGE_INFO_VICON_POSITION_ESTIMATE, MAVLINK_MESSAGE_INFO_HIGHRES_IMU, MAVLINK_MESSAGE_INFO_OPTICAL_FLOW_RAD, MAVLINK_MESSAGE_INFO_HIL_SENSOR, MAVLINK_MESSAGE_INFO_SIM_STATE, MAVLINK_MESSAGE_INFO_RADIO_STATUS, MAVLINK_MESSAGE_INFO_FILE_TRANSFER_PROTOCOL, MAVLINK_MESSAGE_INFO_TIMESYNC, MAVLINK_MESSAGE_INFO_CAMERA_TRIGGER, MAVLINK_MESSAGE_INFO_HIL_GPS, MAVLINK_MESSAGE_INFO_HIL_OPTICAL_FLOW, MAVLINK_MESSAGE_INFO_HIL_STATE_QUATERNION, MAVLINK_MESSAGE_INFO_SCALED_IMU2, MAVLINK_MESSAGE_INFO_LOG_REQUEST_LIST, MAVLINK_MESSAGE_INFO_LOG_ENTRY, MAVLINK_MESSAGE_INFO_LOG_REQUEST_DATA, MAVLINK_MESSAGE_INFO_LOG_DATA, MAVLINK_MESSAGE_INFO_LOG_ERASE, MAVLINK_MESSAGE_INFO_LOG_REQUEST_END, MAVLINK_MESSAGE_INFO_GPS_INJECT_DATA, MAVLINK_MESSAGE_INFO_GPS2_RAW, MAVLINK_MESSAGE_INFO_POWER_STATUS, MAVLINK_MESSAGE_INFO_SERIAL_CONTROL, MAVLINK_MESSAGE_INFO_GPS_RTK, MAVLINK_MESSAGE_INFO_GPS2_RTK, MAVLINK_MESSAGE_INFO_SCALED_IMU3, MAVLINK_MESSAGE_INFO_DATA_TRANSMISSION_HANDSHAKE, MAVLINK_MESSAGE_INFO_ENCAPSULATED_DATA, MAVLINK_MESSAGE_INFO_DISTANCE_SENSOR, MAVLINK_MESSAGE_INFO_TERRAIN_REQUEST, MAVLINK_MESSAGE_INFO_TERRAIN_DATA, MAVLINK_MESSAGE_INFO_TERRAIN_CHECK, MAVLINK_MESSAGE_INFO_TERRAIN_REPORT, MAVLINK_MESSAGE_INFO_SCALED_PRESSURE2, MAVLINK_MESSAGE_INFO_ATT_POS_MOCAP, MAVLINK_MESSAGE_INFO_SET_ACTUATOR_CONTROL_TARGET, MAVLINK_MESSAGE_INFO_ACTUATOR_CONTROL_TARGET, MAVLINK_MESSAGE_INFO_ALTITUDE, MAVLINK_MESSAGE_INFO_RESOURCE_REQUEST, MAVLINK_MESSAGE_INFO_SCALED_PRESSURE3, MAVLINK_MESSAGE_INFO_FOLLOW_TARGET, MAVLINK_MESSAGE_INFO_CONTROL_SYSTEM_STATE, MAVLINK_MESSAGE_INFO_BATTERY_STATUS, MAVLINK_MESSAGE_INFO_AUTOPILOT_VERSION, MAVLINK_MESSAGE_INFO_LANDING_TARGET, MAVLINK_MESSAGE_INFO_FENCE_STATUS, MAVLINK_MESSAGE_INFO_MAG_CAL_REPORT, MAVLINK_MESSAGE_INFO_VEHICLE_ATTITUDE, MAVLINK_MESSAGE_INFO_VEHICLE_ANGULAR_VELOCITY, MAVLINK_MESSAGE_INFO_VEHICLE_LOCAL_POSITION, MAVLINK_MESSAGE_INFO_VEHICLE_STATUS, MAVLINK_MESSAGE_INFO_VEHICLE_CONTROL_MODE, MAVLINK_MESSAGE_INFO_ACTUATOR_ARMED, MAVLINK_MESSAGE_INFO_ACTUATOR_OUTPUTS, MAVLINK_MESSAGE_INFO_VEHICLE_TORQUE_SETPOINT_MODE, MAVLINK_MESSAGE_INFO_VEHICLE_THRUST_SETPOINT_MODE, MAVLINK_MESSAGE_INFO_ACTUATOR_MOTORS, MAVLINK_MESSAGE_INFO_EFI_STATUS, MAVLINK_MESSAGE_INFO_ESTIMATOR_STATUS, MAVLINK_MESSAGE_INFO_WIND_COV, MAVLINK_MESSAGE_INFO_GPS_INPUT, MAVLINK_MESSAGE_INFO_GPS_RTCM_DATA, MAVLINK_MESSAGE_INFO_HIGH_LATENCY, MAVLINK_MESSAGE_INFO_HIGH_LATENCY2, MAVLINK_MESSAGE_INFO_VIBRATION, MAVLINK_MESSAGE_INFO_HOME_POSITION, MAVLINK_MESSAGE_INFO_SET_HOME_POSITION, MAVLINK_MESSAGE_INFO_MESSAGE_INTERVAL, MAVLINK_MESSAGE_INFO_EXTENDED_SYS_STATE, MAVLINK_MESSAGE_INFO_ADSB_VEHICLE, MAVLINK_MESSAGE_INFO_COLLISION, MAVLINK_MESSAGE_INFO_V2_EXTENSION, MAVLINK_MESSAGE_INFO_MEMORY_VECT, MAVLINK_MESSAGE_INFO_DEBUG_VECT, MAVLINK_MESSAGE_INFO_NAMED_VALUE_FLOAT, MAVLINK_MESSAGE_INFO_NAMED_VALUE_INT, MAVLINK_MESSAGE_INFO_STATUSTEXT, MAVLINK_MESSAGE_INFO_DEBUG, MAVLINK_MESSAGE_INFO_SETUP_SIGNING, MAVLINK_MESSAGE_INFO_BUTTON_CHANGE, MAVLINK_MESSAGE_INFO_PLAY_TUNE, MAVLINK_MESSAGE_INFO_CAMERA_INFORMATION, MAVLINK_MESSAGE_INFO_CAMERA_SETTINGS, MAVLINK_MESSAGE_INFO_STORAGE_INFORMATION, MAVLINK_MESSAGE_INFO_CAMERA_CAPTURE_STATUS, MAVLINK_MESSAGE_INFO_CAMERA_IMAGE_CAPTURED, MAVLINK_MESSAGE_INFO_FLIGHT_INFORMATION, MAVLINK_MESSAGE_INFO_MOUNT_ORIENTATION, MAVLINK_MESSAGE_INFO_LOGGING_DATA, MAVLINK_MESSAGE_INFO_LOGGING_DATA_ACKED, MAVLINK_MESSAGE_INFO_LOGGING_ACK, MAVLINK_MESSAGE_INFO_VIDEO_STREAM_INFORMATION, MAVLINK_MESSAGE_INFO_VIDEO_STREAM_STATUS, MAVLINK_MESSAGE_INFO_CAMERA_FOV_STATUS, MAVLINK_MESSAGE_INFO_CAMERA_TRACKING_IMAGE_STATUS, MAVLINK_MESSAGE_INFO_CAMERA_TRACKING_GEO_STATUS, MAVLINK_MESSAGE_INFO_CAMERA_THERMAL_RANGE, MAVLINK_MESSAGE_INFO_GIMBAL_MANAGER_INFORMATION, MAVLINK_MESSAGE_INFO_GIMBAL_MANAGER_STATUS, MAVLINK_MESSAGE_INFO_GIMBAL_MANAGER_SET_ATTITUDE, MAVLINK_MESSAGE_INFO_GIMBAL_DEVICE_INFORMATION, MAVLINK_MESSAGE_INFO_GIMBAL_DEVICE_SET_ATTITUDE, MAVLINK_MESSAGE_INFO_GIMBAL_DEVICE_ATTITUDE_STATUS, MAVLINK_MESSAGE_INFO_AUTOPILOT_STATE_FOR_GIMBAL_DEVICE, MAVLINK_MESSAGE_INFO_GIMBAL_MANAGER_SET_PITCHYAW, MAVLINK_MESSAGE_INFO_GIMBAL_MANAGER_SET_MANUAL_CONTROL, MAVLINK_MESSAGE_INFO_ESC_INFO, MAVLINK_MESSAGE_INFO_ESC_STATUS, MAVLINK_MESSAGE_INFO_WIFI_CONFIG_AP, MAVLINK_MESSAGE_INFO_PROTOCOL_VERSION, MAVLINK_MESSAGE_INFO_AIS_VESSEL, MAVLINK_MESSAGE_INFO_UAVCAN_NODE_STATUS, MAVLINK_MESSAGE_INFO_UAVCAN_NODE_INFO, MAVLINK_MESSAGE_INFO_PARAM_EXT_REQUEST_READ, MAVLINK_MESSAGE_INFO_PARAM_EXT_REQUEST_LIST, MAVLINK_MESSAGE_INFO_PARAM_EXT_VALUE, MAVLINK_MESSAGE_INFO_PARAM_EXT_SET, MAVLINK_MESSAGE_INFO_PARAM_EXT_ACK, MAVLINK_MESSAGE_INFO_OBSTACLE_DISTANCE, MAVLINK_MESSAGE_INFO_ODOMETRY, MAVLINK_MESSAGE_INFO_TRAJECTORY_REPRESENTATION_WAYPOINTS, MAVLINK_MESSAGE_INFO_TRAJECTORY_REPRESENTATION_BEZIER, MAVLINK_MESSAGE_INFO_CELLULAR_STATUS, MAVLINK_MESSAGE_INFO_ISBD_LINK_STATUS, MAVLINK_MESSAGE_INFO_CELLULAR_CONFIG, MAVLINK_MESSAGE_INFO_RAW_RPM, MAVLINK_MESSAGE_INFO_UTM_GLOBAL_POSITION, MAVLINK_MESSAGE_INFO_DEBUG_FLOAT_ARRAY, MAVLINK_MESSAGE_INFO_ORBIT_EXECUTION_STATUS, MAVLINK_MESSAGE_INFO_SMART_BATTERY_INFO, MAVLINK_MESSAGE_INFO_FUEL_STATUS, MAVLINK_MESSAGE_INFO_BATTERY_INFO, MAVLINK_MESSAGE_INFO_GENERATOR_STATUS, MAVLINK_MESSAGE_INFO_ACTUATOR_OUTPUT_STATUS, MAVLINK_MESSAGE_INFO_TIME_ESTIMATE_TO_TARGET, MAVLINK_MESSAGE_INFO_TUNNEL, MAVLINK_MESSAGE_INFO_CAN_FRAME, MAVLINK_MESSAGE_INFO_CANFD_FRAME, MAVLINK_MESSAGE_INFO_CAN_FILTER_MODIFY, MAVLINK_MESSAGE_INFO_ONBOARD_COMPUTER_STATUS, MAVLINK_MESSAGE_INFO_COMPONENT_INFORMATION, MAVLINK_MESSAGE_INFO_COMPONENT_INFORMATION_BASIC, MAVLINK_MESSAGE_INFO_COMPONENT_METADATA, MAVLINK_MESSAGE_INFO_PLAY_TUNE_V2, MAVLINK_MESSAGE_INFO_SUPPORTED_TUNES, MAVLINK_MESSAGE_INFO_EVENT, MAVLINK_MESSAGE_INFO_CURRENT_EVENT_SEQUENCE, MAVLINK_MESSAGE_INFO_REQUEST_EVENT, MAVLINK_MESSAGE_INFO_RESPONSE_EVENT_ERROR, MAVLINK_MESSAGE_INFO_AVAILABLE_MODES, MAVLINK_MESSAGE_INFO_CURRENT_MODE, MAVLINK_MESSAGE_INFO_AVAILABLE_MODES_MONITOR, MAVLINK_MESSAGE_INFO_ILLUMINATOR_STATUS, MAVLINK_MESSAGE_INFO_WHEEL_DISTANCE, MAVLINK_MESSAGE_INFO_WINCH_STATUS, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_BASIC_ID, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_LOCATION, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_AUTHENTICATION, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_SELF_ID, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_SYSTEM, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_OPERATOR_ID, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_MESSAGE_PACK, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_ARM_STATUS, MAVLINK_MESSAGE_INFO_OPEN_DRONE_ID_SYSTEM_UPDATE, MAVLINK_MESSAGE_INFO_HYGROMETER_SENSOR, MAVLINK_MESSAGE_INFO_LEAF_MODE, MAVLINK_MESSAGE_INFO_LEAF_SET_MODE, MAVLINK_MESSAGE_INFO_LEAF_STATUS, MAVLINK_MESSAGE_INFO_LEAF_DO_ARM, MAVLINK_MESSAGE_INFO_LEAF_DO_TAKEOFF, MAVLINK_MESSAGE_INFO_LEAF_DO_LAND, MAVLINK_MESSAGE_INFO_LEAF_DO_REGISTER_POS_OFFSET_FROM_EST_POS, MAVLINK_MESSAGE_INFO_LEAF_DO_QUEUE_TRAJ_FROM_BUFFER_BY_ID, MAVLINK_MESSAGE_INFO_LEAF_DO_SWITCH_MRFT_ROLL, MAVLINK_MESSAGE_INFO_LEAF_DO_SWITCH_MRFT_PITCH, MAVLINK_MESSAGE_INFO_LEAF_DO_SWITCH_MRFT_ALT, MAVLINK_MESSAGE_INFO_LEAF_DO_SWITCH_MRFT_X, MAVLINK_MESSAGE_INFO_LEAF_DO_SWITCH_MRFT_Y, MAVLINK_MESSAGE_INFO_LEAF_SET_MISSION_STATE, MAVLINK_MESSAGE_INFO_LEAF_SAY_TO_QGC, MAVLINK_MESSAGE_INFO_LEAF_DO_ARM_IDLE, MAVLINK_MESSAGE_INFO_LEAF_CLIENT_TAGNAME, MAVLINK_MESSAGE_INFO_LEAF_MRFT_STATUS, MAVLINK_MESSAGE_INFO_LEAF_HEARTBEAT, MAVLINK_MESSAGE_INFO_LEAF_DO_QUEUE_EXTERNAL_TRAJECTORY, MAVLINK_MESSAGE_INFO_LEAF_ACK_QUEUE_EXTERNAL_TRAJECTORY_POS, MAVLINK_MESSAGE_INFO_LEAF_ACK_QUEUE_EXTERNAL_TRAJECTORY_ORI, MAVLINK_MESSAGE_INFO_LEAF_EXTERNAL_TRAJECTORY_SETPOINT_ENU, MAVLINK_MESSAGE_INFO_LEAF_DO_TERMINATE_EXTERNAL_TRAJECTORY, MAVLINK_MESSAGE_INFO_LEAF_ACK_TERMINATE_EXTERNAL_TRAJECTORY_POS, MAVLINK_MESSAGE_INFO_LEAF_ACK_TERMINATE_EXTERNAL_TRAJECTORY_ORI, MAVLINK_MESSAGE_INFO_LEAF_EXTERNAL_TRAJECTORY_OFFSET_ENU_POS, MAVLINK_MESSAGE_INFO_LEAF_EXTERNAL_TRAJECTORY_OFFSET_ENU_ORI, MAVLINK_MESSAGE_INFO_LEAF_QGC_RESERVED_MESSAGE_77032, MAVLINK_MESSAGE_INFO_LEAF_ACK_MISSION_RUN, MAVLINK_MESSAGE_INFO_LEAF_ACK_MISSION_COMPLETE, MAVLINK_MESSAGE_INFO_LEAF_MISSION_STATUS, MAVLINK_MESSAGE_INFO_LEAF_DO_QGC_MISSION_CONTROL_CMD, MAVLINK_MESSAGE_INFO_LEAF_QGC_RESERVED_MESSAGE_77037, MAVLINK_MESSAGE_INFO_LEAF_DO_EMERGENCY_RTL, MAVLINK_MESSAGE_INFO_LEAF_ACK_MISSION_PAUSE, MAVLINK_MESSAGE_INFO_LEAF_ACK_MISSION_RESUME, MAVLINK_MESSAGE_INFO_LEAF_ACK_MISSION_ABORT, MAVLINK_MESSAGE_INFO_LEAF_DO_EMERGENCY_ABORT, MAVLINK_MESSAGE_INFO_LEAF_SETPOINT_OFFSET, MAVLINK_MESSAGE_INFO_LEAF_MISSION_HEARTBEAT, MAVLINK_MESSAGE_INFO_LEAF_SYS_STATUS, MAVLINK_MESSAGE_INFO_LEAF_DO_SWITCH_MRFT_YAW, MAVLINK_MESSAGE_INFO_LEAF_MISSION_HEARTBEAT_V2, MAVLINK_MESSAGE_INFO_LEAF_DO_REFUEL, MAVLINK_MESSAGE_INFO_LEAF_DO_TRACK, MAVLINK_MESSAGE_INFO_LEAF_BBOX_TELEMETRY, MAVLINK_MESSAGE_INFO_LEAF_RACER_STATUS, MAVLINK_MESSAGE_INFO_LEAF_BF_STATUS_EX, MAVLINK_MESSAGE_INFO_LEAF_BF_BOX_NAMES, MAVLINK_MESSAGE_INFO_LEAF_SET_RC_LOSS_BEHAVIOR, MAVLINK_MESSAGE_INFO_LEAF_PI_HEALTH, MAVLINK_MESSAGE_INFO_LEAF_TARGET_GPS_VISION_CORRELATION_CONFIRM, MAVLINK_MESSAGE_INFO_LEAF_CMD_LEAF_TRACKER_SOURCE_ID, MAVLINK_MESSAGE_INFO_LEAF_TARGET_GPS_VISION_CORRELATION_CONFIRM_RESPONSE, MAVLINK_MESSAGE_INFO_LEAF_DO_VIDEO_STREAM, MAVLINK_MESSAGE_INFO_LEAF_VIDEO_STREAM_RESPONSE, MAVLINK_MESSAGE_INFO_LEAF_RACER_GPS_HOME, MAVLINK_MESSAGE_INFO_LEAF_RACER_GPS_GUIDANCE, MAVLINK_MESSAGE_INFO_LEAF_PAN_TILT_RECOMMENDED_AZ_ELE_DEG, MAVLINK_MESSAGE_INFO_LEAF_DO_RTH, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_SINE_CONTROL, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_SINE_RESPONSE, MAVLINK_MESSAGE_INFO_LEAF_GPS_VIEW_REQUEST, MAVLINK_MESSAGE_INFO_LEAF_GPS_VIEW_STATUS, MAVLINK_MESSAGE_INFO_LEAF_GPS_MISSION_STATUS, MAVLINK_MESSAGE_INFO_LEAF_PLANNER_DIAGNOSTICS, MAVLINK_MESSAGE_INFO_LEAF_PLANNER_PATH, MAVLINK_MESSAGE_INFO_LEAF_GPS_PLAN_CHUNK, MAVLINK_MESSAGE_INFO_LEAF_GPS_MISSION_EVENT, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_MATCHED_ATTITUDE, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_MANUAL_CONTROL, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_MANUAL_STATUS, MAVLINK_MESSAGE_INFO_LEAF_ESC_MEAS, MAVLINK_MESSAGE_INFO_LEAF_ARM_CLEARANCE_STATUS, MAVLINK_MESSAGE_INFO_LEAF_RACER_NAV_STATE, MAVLINK_MESSAGE_INFO_LEAF_FC_LOOP_TIME, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_MANUAL_ATTITUDE, MAVLINK_MESSAGE_INFO_LEAF_VISION_LOCK_APPROVE_COMMAND, MAVLINK_MESSAGE_INFO_LEAF_LEADER_PRIOR_STATUS, MAVLINK_MESSAGE_INFO_LEAF_GIMBAL_HEALTH}
# define MAVLINK_MESSAGE_NAMES {{ "ACTUATOR_ARMED", 207 }, { "ACTUATOR_CONTROL_TARGET", 140 }, { "ACTUATOR_MOTORS", 211 }, { "ACTUATOR_OUTPUTS", 208 }, { "ACTUATOR_OUTPUT_STATUS", 375 }, { "ADSB_VEHICLE", 246 }, { "AIS_VESSEL", 301 }, { "ALTITUDE", 141 }, { "ATTITUDE", 30 }, { "ATTITUDE_QUATERNION", 31 }, { "ATTITUDE_QUATERNION_COV", 61 }, { "ATTITUDE_TARGET", 83 }, { "ATT_POS_MOCAP", 138 }, { "AUTH_KEY", 7 }, { "AUTOPILOT_STATE_FOR_GIMBAL_DEVICE", 286 }, { "AUTOPILOT_VERSION", 148 }, { "AVAILABLE_MODES", 435 }, { "AVAILABLE_MODES_MONITOR", 437 }, { "BATTERY_INFO", 372 }, { "BATTERY_STATUS", 147 }, { "BUTTON_CHANGE", 257 }, { "CAMERA_CAPTURE_STATUS", 262 }, { "CAMERA_FOV_STATUS", 271 }, { "CAMERA_IMAGE_CAPTURED", 263 }, { "CAMERA_INFORMATION", 259 }, { "CAMERA_SETTINGS", 260 }, { "CAMERA_THERMAL_RANGE", 277 }, { "CAMERA_TRACKING_GEO_STATUS", 276 }, { "CAMERA_TRACKING_IMAGE_STATUS", 275 }, { "CAMERA_TRIGGER", 112 }, { "CANFD_FRAME", 387 }, { "CAN_FILTER_MODIFY", 388 }, { "CAN_FRAME", 386 }, { "CELLULAR_CONFIG", 336 }, { "CELLULAR_STATUS", 334 }, { "CHANGE_OPERATOR_CONTROL", 5 }, { "CHANGE_OPERATOR_CONTROL_ACK", 6 }, { "COLLISION", 247 }, { "COMMAND_ACK", 77 }, { "COMMAND_CANCEL", 80 }, { "COMMAND_INT", 75 }, { "COMMAND_LONG", 76 }, { "COMPONENT_INFORMATION", 395 }, { "COMPONENT_INFORMATION_BASIC", 396 }, { "COMPONENT_METADATA", 397 }, { "CONTROL_SYSTEM_STATE", 146 }, { "CURRENT_EVENT_SEQUENCE", 411 }, { "CURRENT_MODE", 436 }, { "DATA_STREAM", 67 }, { "DATA_TRANSMISSION_HANDSHAKE", 130 }, { "DEBUG", 254 }, { "DEBUG_FLOAT_ARRAY", 350 }, { "DEBUG_VECT", 250 }, { "DISTANCE_SENSOR", 132 }, { "EFI_STATUS", 225 }, { "ENCAPSULATED_DATA", 131 }, { "ESC_INFO", 290 }, { "ESC_STATUS", 291 }, { "ESTIMATOR_STATUS", 230 }, { "EVENT", 410 }, { "EXTENDED_SYS_STATE", 245 }, { "FENCE_STATUS", 162 }, { "FILE_TRANSFER_PROTOCOL", 110 }, { "FLIGHT_INFORMATION", 264 }, { "FOLLOW_TARGET", 144 }, { "FUEL_STATUS", 371 }, { "GENERATOR_STATUS", 373 }, { "GIMBAL_DEVICE_ATTITUDE_STATUS", 285 }, { "GIMBAL_DEVICE_INFORMATION", 283 }, { "GIMBAL_DEVICE_SET_ATTITUDE", 284 }, { "GIMBAL_MANAGER_INFORMATION", 280 }, { "GIMBAL_MANAGER_SET_ATTITUDE", 282 }, { "GIMBAL_MANAGER_SET_MANUAL_CONTROL", 288 }, { "GIMBAL_MANAGER_SET_PITCHYAW", 287 }, { "GIMBAL_MANAGER_STATUS", 281 }, { "GLOBAL_POSITION_INT", 33 }, { "GLOBAL_POSITION_INT_COV", 63 }, { "GLOBAL_VISION_POSITION_ESTIMATE", 101 }, { "GPS2_RAW", 124 }, { "GPS2_RTK", 128 }, { "GPS_GLOBAL_ORIGIN", 49 }, { "GPS_INJECT_DATA", 123 }, { "GPS_INPUT", 232 }, { "GPS_RAW_INT", 24 }, { "GPS_RTCM_DATA", 233 }, { "GPS_RTK", 127 }, { "GPS_STATUS", 25 }, { "HEARTBEAT", 0 }, { "HIGHRES_IMU", 105 }, { "HIGH_LATENCY", 234 }, { "HIGH_LATENCY2", 235 }, { "HIL_ACTUATOR_CONTROLS", 93 }, { "HIL_CONTROLS", 91 }, { "HIL_GPS", 113 }, { "HIL_OPTICAL_FLOW", 114 }, { "HIL_RC_INPUTS_RAW", 92 }, { "HIL_SENSOR", 107 }, { "HIL_STATE", 90 }, { "HIL_STATE_QUATERNION", 115 }, { "HOME_POSITION", 242 }, { "HYGROMETER_SENSOR", 12920 }, { "ILLUMINATOR_STATUS", 440 }, { "ISBD_LINK_STATUS", 335 }, { "LANDING_TARGET", 149 }, { "LEAF_ACK_MISSION_ABORT", 77041 }, { "LEAF_ACK_MISSION_COMPLETE", 77034 }, { "LEAF_ACK_MISSION_PAUSE", 77039 }, { "LEAF_ACK_MISSION_RESUME", 77040 }, { "LEAF_ACK_MISSION_RUN", 77033 }, { "LEAF_ACK_QUEUE_EXTERNAL_TRAJECTORY_ORI", 77025 }, { "LEAF_ACK_QUEUE_EXTERNAL_TRAJECTORY_POS", 77024 }, { "LEAF_ACK_TERMINATE_EXTERNAL_TRAJECTORY_ORI", 77029 }, { "LEAF_ACK_TERMINATE_EXTERNAL_TRAJECTORY_POS", 77028 }, { "LEAF_ARM_CLEARANCE_STATUS", 77078 }, { "LEAF_BBOX_TELEMETRY", 77050 }, { "LEAF_BF_BOX_NAMES", 77053 }, { "LEAF_BF_STATUS_EX", 77052 }, { "LEAF_CLIENT_TAGNAME", 77018 }, { "LEAF_CMD_LEAF_TRACKER_SOURCE_ID", 77057 }, { "LEAF_DO_ARM", 77003 }, { "LEAF_DO_ARM_IDLE", 77017 }, { "LEAF_DO_EMERGENCY_ABORT", 77042 }, { "LEAF_DO_EMERGENCY_RTL", 77038 }, { "LEAF_DO_LAND", 77006 }, { "LEAF_DO_QGC_MISSION_CONTROL_CMD", 77036 }, { "LEAF_DO_QUEUE_EXTERNAL_TRAJECTORY", 77023 }, { "LEAF_DO_QUEUE_TRAJ_FROM_BUFFER_BY_ID", 77008 }, { "LEAF_DO_REFUEL", 77048 }, { "LEAF_DO_REGISTER_POS_OFFSET_FROM_EST_POS", 77007 }, { "LEAF_DO_RTH", 77064 }, { "LEAF_DO_SWITCH_MRFT_ALT", 77011 }, { "LEAF_DO_SWITCH_MRFT_PITCH", 77010 }, { "LEAF_DO_SWITCH_MRFT_ROLL", 77009 }, { "LEAF_DO_SWITCH_MRFT_X", 77012 }, { "LEAF_DO_SWITCH_MRFT_Y", 77013 }, { "LEAF_DO_SWITCH_MRFT_YAW", 77046 }, { "LEAF_DO_TAKEOFF", 77005 }, { "LEAF_DO_TERMINATE_EXTERNAL_TRAJECTORY", 77027 }, { "LEAF_DO_TRACK", 77049 }, { "LEAF_DO_VIDEO_STREAM", 77059 }, { "LEAF_ESC_MEAS", 77077 }, { "LEAF_EXTERNAL_TRAJECTORY_OFFSET_ENU_ORI", 77031 }, { "LEAF_EXTERNAL_TRAJECTORY_OFFSET_ENU_POS", 77030 }, { "LEAF_EXTERNAL_TRAJECTORY_SETPOINT_ENU", 77026 }, { "LEAF_FC_LOOP_TIME", 77080 }, { "LEAF_GIMBAL_HEALTH", 77084 }, { "LEAF_GIMBAL_MANUAL_ATTITUDE", 77081 }, { "LEAF_GIMBAL_MANUAL_CONTROL", 77075 }, { "LEAF_GIMBAL_MANUAL_STATUS", 77076 }, { "LEAF_GIMBAL_MATCHED_ATTITUDE", 77074 }, { "LEAF_GIMBAL_SINE_CONTROL", 77065 }, { "LEAF_GIMBAL_SINE_RESPONSE", 77066 }, { "LEAF_GPS_MISSION_EVENT", 77073 }, { "LEAF_GPS_MISSION_STATUS", 77069 }, { "LEAF_GPS_PLAN_CHUNK", 77072 }, { "LEAF_GPS_VIEW_REQUEST", 77067 }, { "LEAF_GPS_VIEW_STATUS", 77068 }, { "LEAF_HEARTBEAT", 77022 }, { "LEAF_LEADER_PRIOR_STATUS", 77083 }, { "LEAF_MISSION_HEARTBEAT", 77044 }, { "LEAF_MISSION_HEARTBEAT_V2", 77047 }, { "LEAF_MISSION_STATUS", 77035 }, { "LEAF_MODE", 77000 }, { "LEAF_MRFT_STATUS", 77019 }, { "LEAF_PAN_TILT_RECOMMENDED_AZ_ELE_DEG", 77063 }, { "LEAF_PI_HEALTH", 77055 }, { "LEAF_PLANNER_DIAGNOSTICS", 77070 }, { "LEAF_PLANNER_PATH", 77071 }, { "LEAF_QGC_RESERVED_MESSAGE_77032", 77032 }, { "LEAF_QGC_RESERVED_MESSAGE_77037", 77037 }, { "LEAF_RACER_GPS_GUIDANCE", 77062 }, { "LEAF_RACER_GPS_HOME", 77061 }, { "LEAF_RACER_NAV_STATE", 77079 }, { "LEAF_RACER_STATUS", 77051 }, { "LEAF_SAY_TO_QGC", 77016 }, { "LEAF_SETPOINT_OFFSET", 77043 }, { "LEAF_SET_MISSION_STATE", 77015 }, { "LEAF_SET_MODE", 77001 }, { "LEAF_SET_RC_LOSS_BEHAVIOR", 77054 }, { "LEAF_STATUS", 77002 }, { "LEAF_SYS_STATUS", 77045 }, { "LEAF_TARGET_GPS_VISION_CORRELATION_CONFIRM", 77056 }, { "LEAF_TARGET_GPS_VISION_CORRELATION_CONFIRM_RESPONSE", 77058 }, { "LEAF_VIDEO_STREAM_RESPONSE", 77060 }, { "LEAF_VISION_LOCK_APPROVE_COMMAND", 77082 }, { "LINK_NODE_STATUS", 8 }, { "LOCAL_POSITION_NED", 32 }, { "LOCAL_POSITION_NED_COV", 64 }, { "LOCAL_POSITION_NED_SYSTEM_GLOBAL_OFFSET", 89 }, { "LOGGING_ACK", 268 }, { "LOGGING_DATA", 266 }, { "LOGGING_DATA_ACKED", 267 }, { "LOG_DATA", 120 }, { "LOG_ENTRY", 118 }, { "LOG_ERASE", 121 }, { "LOG_REQUEST_DATA", 119 }, { "LOG_REQUEST_END", 122 }, { "LOG_REQUEST_LIST", 117 }, { "MAG_CAL_REPORT", 192 }, { "MANUAL_CONTROL", 69 }, { "MANUAL_SETPOINT", 81 }, { "MEMORY_VECT", 249 }, { "MESSAGE_INTERVAL", 244 }, { "MISSION_ACK", 47 }, { "MISSION_CLEAR_ALL", 45 }, { "MISSION_COUNT", 44 }, { "MISSION_CURRENT", 42 }, { "MISSION_ITEM", 39 }, { "MISSION_ITEM_INT", 73 }, { "MISSION_ITEM_REACHED", 46 }, { "MISSION_REQUEST", 40 }, { "MISSION_REQUEST_INT", 51 }, { "MISSION_REQUEST_LIST", 43 }, { "MISSION_REQUEST_PARTIAL_LIST", 37 }, { "MISSION_SET_CURRENT", 41 }, { "MISSION_WRITE_PARTIAL_LIST", 38 }, { "MOUNT_ORIENTATION", 265 }, { "NAMED_VALUE_FLOAT", 251 }, { "NAMED_VALUE_INT", 252 }, { "NAV_CONTROLLER_OUTPUT", 62 }, { "OBSTACLE_DISTANCE", 330 }, { "ODOMETRY", 331 }, { "ONBOARD_COMPUTER_STATUS", 390 }, { "OPEN_DRONE_ID_ARM_STATUS", 12918 }, { "OPEN_DRONE_ID_AUTHENTICATION", 12902 }, { "OPEN_DRONE_ID_BASIC_ID", 12900 }, { "OPEN_DRONE_ID_LOCATION", 12901 }, { "OPEN_DRONE_ID_MESSAGE_PACK", 12915 }, { "OPEN_DRONE_ID_OPERATOR_ID", 12905 }, { "OPEN_DRONE_ID_SELF_ID", 12903 }, { "OPEN_DRONE_ID_SYSTEM", 12904 }, { "OPEN_DRONE_ID_SYSTEM_UPDATE", 12919 }, { "OPTICAL_FLOW", 100 }, { "OPTICAL_FLOW_RAD", 106 }, { "ORBIT_EXECUTION_STATUS", 360 }, { "PARAM_EXT_ACK", 324 }, { "PARAM_EXT_REQUEST_LIST", 321 }, { "PARAM_EXT_REQUEST_READ", 320 }, { "PARAM_EXT_SET", 323 }, { "PARAM_EXT_VALUE", 322 }, { "PARAM_MAP_RC", 50 }, { "PARAM_REQUEST_LIST", 21 }, { "PARAM_REQUEST_READ", 20 }, { "PARAM_SET", 23 }, { "PARAM_VALUE", 22 }, { "PING", 4 }, { "PLAY_TUNE", 258 }, { "PLAY_TUNE_V2", 400 }, { "POSITION_TARGET_GLOBAL_INT", 87 }, { "POSITION_TARGET_LOCAL_NED", 85 }, { "POWER_STATUS", 125 }, { "PROTOCOL_VERSION", 300 }, { "RADIO_STATUS", 109 }, { "RAW_IMU", 27 }, { "RAW_PRESSURE", 28 }, { "RAW_RPM", 339 }, { "RC_CHANNELS", 65 }, { "RC_CHANNELS_OVERRIDE", 70 }, { "RC_CHANNELS_RAW", 35 }, { "RC_CHANNELS_SCALED", 34 }, { "REQUEST_DATA_STREAM", 66 }, { "REQUEST_EVENT", 412 }, { "RESOURCE_REQUEST", 142 }, { "RESPONSE_EVENT_ERROR", 413 }, { "SAFETY_ALLOWED_AREA", 55 }, { "SAFETY_SET_ALLOWED_AREA", 54 }, { "SCALED_IMU", 26 }, { "SCALED_IMU2", 116 }, { "SCALED_IMU3", 129 }, { "SCALED_PRESSURE", 29 }, { "SCALED_PRESSURE2", 137 }, { "SCALED_PRESSURE3", 143 }, { "SERIAL_CONTROL", 126 }, { "SERVO_OUTPUT_RAW", 36 }, { "SETUP_SIGNING", 256 }, { "SET_ACTUATOR_CONTROL_TARGET", 139 }, { "SET_ATTITUDE_TARGET", 82 }, { "SET_GPS_GLOBAL_ORIGIN", 48 }, { "SET_HOME_POSITION", 243 }, { "SET_MODE", 11 }, { "SET_POSITION_TARGET_GLOBAL_INT", 86 }, { "SET_POSITION_TARGET_LOCAL_NED", 84 }, { "SIM_STATE", 108 }, { "SMART_BATTERY_INFO", 370 }, { "STATUSTEXT", 253 }, { "STORAGE_INFORMATION", 261 }, { "SUPPORTED_TUNES", 401 }, { "SYSTEM_TIME", 2 }, { "SYS_STATUS", 1 }, { "TERRAIN_CHECK", 135 }, { "TERRAIN_DATA", 134 }, { "TERRAIN_REPORT", 136 }, { "TERRAIN_REQUEST", 133 }, { "TIMESYNC", 111 }, { "TIME_ESTIMATE_TO_TARGET", 380 }, { "TRAJECTORY_REPRESENTATION_BEZIER", 333 }, { "TRAJECTORY_REPRESENTATION_WAYPOINTS", 332 }, { "TUNNEL", 385 }, { "UAVCAN_NODE_INFO", 311 }, { "UAVCAN_NODE_STATUS", 310 }, { "UTM_GLOBAL_POSITION", 340 }, { "V2_EXTENSION", 248 }, { "VEHICLE_ANGULAR_VELOCITY", 203 }, { "VEHICLE_ATTITUDE", 202 }, { "VEHICLE_CONTROL_MODE", 206 }, { "VEHICLE_LOCAL_POSITION", 204 }, { "VEHICLE_STATUS", 205 }, { "VEHICLE_THRUST_SETPOINT_MODE", 210 }, { "VEHICLE_TORQUE_SETPOINT_MODE", 209 }, { "VFR_HUD", 74 }, { "VIBRATION", 241 }, { "VICON_POSITION_ESTIMATE", 104 }, { "VIDEO_STREAM_INFORMATION", 269 }, { "VIDEO_STREAM_STATUS", 270 }, { "VISION_POSITION_ESTIMATE", 102 }, { "VISION_SPEED_ESTIMATE", 103 }, { "WHEEL_DISTANCE", 9000 }, { "WIFI_CONFIG_AP", 299 }, { "WINCH_STATUS", 9005 }, { "WIND_COV", 231 }}
# if MAVLINK_COMMAND_24BIT
#  include "../mavlink_get_info.h"
# endif
#endif

#ifdef __cplusplus
}
#endif // __cplusplus
#endif // MAVLINK_DRONELEAF_MAV_MSGS_H
