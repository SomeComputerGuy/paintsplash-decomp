#include "paintsplash.h"

static u32 mapModeToValue_02386898(u32 mode)
{
    PAINTSPLASH_FUNC(0x02386898, u32, mode);
    if (mode < 9u) {
        if (mode == 2u) {
            return 0x305u;
        }
        if (mode == 4u) {
            return 0x806u;
        }
        return 0x813u;
    }
    if (mode < 10u) {
        return 0x80Du;
    }
    if (mode == 10u) {
        return 0x811u;
    }
    if (mode == 15u) {
        return 0x30Cu;
    }
    return 0x813u;
}

VERIFY(0x02386898, mapModeToValue_02386898);
