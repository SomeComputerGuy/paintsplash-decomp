#include "paintsplash.h"

struct StringHolder02663990 {
    u8 _pad0x0[0x10];
    be<u32> mString;
};

PAINTSPLASH_OFFSET(StringHolder02663990, mString, 0x10);

static u32 stringNotEqual_02663990(StringHolder02663990* self)
{
    PAINTSPLASH_FUNC(0x02663990, u32, self);
    for (u32 i = 0;; i++) {
        u8 firstByte = gabi::load<u8>(self->mString + i);
        if (firstByte != gabi::load<u8>(0x1009520Cu + i)) {
            return 1;
        }
        if (firstByte == 0) {
            return 0;
        }
    }
}

VERIFY(0x02663990, stringNotEqual_02663990);
