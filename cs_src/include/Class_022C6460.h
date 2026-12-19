#pragma once
#include "paintsplash.h"

struct Class_022C6460 {
    u8 _pad0x0[0x64];
    be<u32> mSlot0x64;
    be<u32> mSlot0x68;
    be<u32> mSlot0x6C;
    u8 _pad0x70[0x4];
    be<u32> mSlot0x74;
    be<u32> mSlot0x78;
};

PAINTSPLASH_OFFSET(Class_022C6460, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Class_022C6460, mSlot0x68, 0x68);
PAINTSPLASH_OFFSET(Class_022C6460, mSlot0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_022C6460, mSlot0x74, 0x74);
PAINTSPLASH_OFFSET(Class_022C6460, mSlot0x78, 0x78);
