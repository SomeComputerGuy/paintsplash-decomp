#include "paintsplash.h"

static void apply025BCBDCFourTimes_025BCC68(u8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BCC68, void, self, value);
    for (u32 index = 0; index < 4u; index++) {
        gabi::call<void>(0x025BCBDC, self, index, value);
    }
}

VERIFY(0x025BCC68, apply025BCBDCFourTimes_025BCC68);
