#include <stdio.h>
#include <string.h>
#include "recomp_config.h"

int main(int argc, char **argv) {
    RecompSettings cfg = { EXPECTED_BASE_VERSION, EXPECTED_DLC_VERSION, 1440, 60 };
    for (int i = 1; i + 1 < argc; i++) {
        if (strcmp(argv[i], "--base-ver") == 0) cfg.base_ver = argv[++i];
        else if (strcmp(argv[i], "--dlc-ver") == 0) cfg.dlc_ver = argv[++i];
    }
    int base_ok = strcmp(cfg.base_ver, EXPECTED_BASE_VERSION) == 0;
    printf("savagewindrecomp | base=%s (%s) | dlc=%s | target=%dp@%dfps\n",
           cfg.base_ver, base_ok ? "OK" : "MISMATCH", cfg.dlc_ver, cfg.render_height, cfg.target_fps);
    return base_ok ? 0 : 1;
}
