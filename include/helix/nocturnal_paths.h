#ifndef __NOCTURNAL_PATHS_H
#define __NOCTURNAL_PATHS_H

#define SDCARD_DIRECTORY      "/media/mmcblk0p2"
#define CFW_FOLDER_DIRECTORY  SDCARD_DIRECTORY "/cfw"
#define ROMS_DIRECTORY        SDCARD_DIRECTORY "/ROMS"
#define ASSETS_DIRECTORY      CFW_FOLDER_DIRECTORY "/assets"
#define SYSTEM_DIRECTORY      CFW_FOLDER_DIRECTORY "/bios"
#define CONFIG_DIRECTORY      CFW_FOLDER_DIRECTORY "/configs"
#define LOGS_DIRECTORY        CFW_FOLDER_DIRECTORY "/logs"
#define SAVE_DIRECTORY        CFW_FOLDER_DIRECTORY "/saves"
#define BORDERS_DIRECTORY     CFW_FOLDER_DIRECTORY "/Phobos/borders"
#define CORES_DIRECTORY       CFW_FOLDER_DIRECTORY "/Phobos/cores"
#define SAVESTATE_DIRECTORY   CFW_FOLDER_DIRECTORY "/Phobos/savestates"
#define SCREENSHOTS_DIRECTORY CFW_FOLDER_DIRECTORY "/Phobos/screenshots"

#define LOG_PATH              LOGS_DIRECTORY   "/Phobos.log"
#define RTC_PATH              SAVE_DIRECTORY   "/rtc.txt"
#define MAXPATH 512

#endif //__NOCTURNAL_PATHS_H
