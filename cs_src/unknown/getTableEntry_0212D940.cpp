#include "paintsplash.h"

static u32 getTableEntry_0212D940(u32 arg3, u32 value)
{
    PAINTSPLASH_FUNC(0x0212D940, u32, arg3, value);
    u32 global = gabi::load<u32>(0x100B33D8u);
    if ((s32)global < 0) {
        gabi::call<void>(0x0212CFDC, arg3);
        global = gabi::load<u32>(0x100B33D8u);
        if ((s32)global < 0) {
            return 0;
        }
    }
    if ((s32)value >= (s32)global) {
        return 0;
    }
    return gabi::load<u32>(0x100D5820u + ((value << 2) & 0xFFFFFFFCu));
}

VERIFY(0x0212D940, getTableEntry_0212D940);
