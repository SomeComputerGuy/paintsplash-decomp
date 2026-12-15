#include "paintsplash.h"

struct Self022C4FEC {
    u8 _pad0xA44[0xA44];
    be<u8> mField0xA44;
    be<u8> mField0xA45;
    u8 _pad0xB94[0xB94 - 0xA44 - 2];
    be<u32> mField0xB94;
    be<u32> mField0xB98;
    u8 _pad0xBA8[0xBA8 - 0xB94 - 8];
    be<u8> mField0xBA8;
};

PAINTSPLASH_OFFSET(Self022C4FEC, mField0xA44, 0xA44);
PAINTSPLASH_OFFSET(Self022C4FEC, mField0xA45, 0xA45);
PAINTSPLASH_OFFSET(Self022C4FEC, mField0xB94, 0xB94);
PAINTSPLASH_OFFSET(Self022C4FEC, mField0xB98, 0xB98);
PAINTSPLASH_OFFSET(Self022C4FEC, mField0xBA8, 0xBA8);

static void updateObject022C4FEC(Self022C4FEC* self, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C4FEC, void, self, value, flags);
    if (flags >= 0x10u) {
        self->mField0xA44 = (u8)value;
    }
    if (value == 0 && self->mField0xBA8.get() != 0) {
        u32 inner = self->mField0xB94;
        if (inner == 0 || gabi::load<u32>(inner + 0x8u) != self->mField0xB98.get()) {
            gabi::call<void>(0x0224D908, 0x16u, gabi::ea(self), 0u);
        }
    }
    u32 stored = 0;
    if ((flags & 0x100u) != 0) {
        stored = value & 0xFFu;
    }
    self->mField0xA45 = (u8)stored;
    gabi::call<void>(0x02261C58, self, value, flags);
}

VERIFY(0x022C4FEC, updateObject022C4FEC);
