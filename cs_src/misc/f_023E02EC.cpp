#include "paintsplash.h"

static u32 update023E02EC(void* self)
{
    PAINTSPLASH_FUNC(0x023E02EC, u32, self);
    u32 base = gabi::ea(self);
    u32 cursor = base + 0x45F4DC + 0x15898;
    for (int index = 0; index < 2; ++index) {
        if (gabi::load<s32>(cursor + 0x1C) > 0) {
            return 1;
        }
        if (gabi::load<s32>(cursor + 0x20) > 0) {
            return 1;
        }
        cursor += 0x159C4;
    }
    if ((s32)gabi::call<u32>(0x023F54CC, gabi::load<u32>(base + 0x48B8C8)) != 0) {
        return 1;
    }
    if (gabi::load<u32>(base + 0x48AA54) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x023E02EC, update023E02EC);
