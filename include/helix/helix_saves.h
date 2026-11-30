#ifndef __HELIX_SAVES_H
#define __HELIX_SAVES_H

#include <gateway.h>

#define HX_SAVE_PATH_SIZE ((MAXPATH) / 8)
#define HX_CORE_NAME_SIZE ((MAXPATH) / 8)
#define HX_PATH_WRAPPER_OVERHEAD (sizeof("/[][][000].hxstate") - 1 + 1)
#define HX_ROM_NAME_SIZE  (MAXPATH - (HX_SAVE_PATH_SIZE) - (HX_CORE_NAME_SIZE) - (HX_PATH_WRAPPER_OVERHEAD))

typedef struct {
    char save_folder[HX_SAVE_PATH_SIZE];
    char savestate_folder[HX_SAVE_PATH_SIZE];
    char core_name[HX_CORE_NAME_SIZE];
    char rom_name[HX_ROM_NAME_SIZE];
    uint8_t slot;
} SaveInfo;

void helix_save_srm(SaveInfo *saveinfo, bool per_core_srm);
void helix_load_srm(SaveInfo *saveinfo, bool per_core_srm);
bool helix_state_save(SaveInfo *saveinfo, FrameInfo *imageinfo);
bool helix_state_load(SaveInfo *saveinfo, bool dont_overwrite_saveram);

#endif //__HELIX_SAVES_H
