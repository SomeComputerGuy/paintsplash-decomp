#include "paintsplash.h"

struct Object020568C4 {
    u8 _pad0x40[0x40];
    u8 _pad0x4C[0xC];
    be<u32> mFlags0x4C;
};

PAINTSPLASH_OFFSET(Object020568C4, mFlags0x4C, 0x4C);

static void enableObjectIfFlagClear_020568C4(u32 first, Object020568C4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020568C4, void, first, self, value);
    if ((self->mFlags0x4C & 0x80000000u) == 0) return;
    if ((s32)gabi::call<u32>(0x020A7280, reinterpret_cast<u8*>(self) + 0x40u) == 0) return;
    gabi::call<void>(0x020A7124, reinterpret_cast<u8*>(self) + 0x40u, 0u);
    if ((s32)value == 0) return;
    gabi::call<void>(0x0205114C, self, 0x31u);
}

VERIFY(0x020568C4, enableObjectIfFlagClear_020568C4);
