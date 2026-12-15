#include "paintsplash.h"


struct Object02314B30 {
    u8 _pad0x1089[0x1089];
};

static u32 checkObjectFlag02314B30(Object02314B30* self)
{
    PAINTSPLASH_FUNC(0x02314B30, u32, self);
    u32 object = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0xFE8u);
    if (gabi::load<u8>(object + 0xA1u) == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x022685A4, self) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02314B30, checkObjectFlag02314B30);
