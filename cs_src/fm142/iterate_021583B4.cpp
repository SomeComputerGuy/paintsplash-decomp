#include "paintsplash.h"

struct Object021583B4 {
    u8 _pad0x550[0x550];
    u8 _pad0x604[0xB54 - 0x550];
    be<u32> mCount0xB54;
};

PAINTSPLASH_OFFSET(Object021583B4, mCount0xB54, 0xB54);

static u32 iterate021583B4(Object021583B4* self)
{
    PAINTSPLASH_FUNC(0x021583B4, u32, self);
    s32 count = (s32)self->mCount0xB54;
    u32 result = gabi::ea(self);
    for (s32 i = 0; i < count; i++) {
        result = gabi::load<u32>(gabi::ea(self) + 0x550 + (u32)i * 4);
        if (result != 0) {
            result = gabi::call<u32>(0x02134D2C, result);
            result = gabi::call<u32>(0x0215BD4C, result);
            count = (s32)self->mCount0xB54;
        }
    }
    return result;
}

VERIFY(0x021583B4, iterate021583B4);
