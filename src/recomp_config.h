#ifndef SAVAGEWIND_RECOMP_CONFIG_H
#define SAVAGEWIND_RECOMP_CONFIG_H

#define EXPECTED_BASE_VERSION "1.9.0"
#define EXPECTED_DLC_VERSION  "3.0"

typedef struct {
    const char *base_ver;
    const char *dlc_ver;
    int render_height;
    int target_fps;
} RecompSettings;

#endif
