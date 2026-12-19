#include "paintsplash.h"
#include "g_globals.h"

struct Obj024529FC {
    u8 _pad0x3C[0x3C];
    be<u8> mField0x3C;
    u8 _pad0xB[0x44 - 0x3D];
    be<u32> mField0x44;
    u8 _pad0x4[0x4];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Obj024529FC, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Obj024529FC, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Obj024529FC, mField0x4C, 0x4C);

static void activateSlot_024529FC(Obj024529FC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024529FC, void, self, index);
    u32 holder = self->mField0x44;
    if (holder == 0u) {
        return;
    }
    u32 table = gabi::load<u32>(holder + 8u);
    u32 value = gabi::load<u32>(table + index * 8u);
    gabi::call<void>(0x0245204C, gabi::at<void>(gabi::ea(self) + 0x50u), value);
    u32 current = self->mField0x4C;
    if (self->mField0x3C = 1u, current == 0u) {
        return;
    }
    gabi::call<void>(0x025E090C, g_100B5EC4.get(), current);
    self->mField0x4C = 0u;
}

VERIFY(0x024529FC, activateSlot_024529FC);
