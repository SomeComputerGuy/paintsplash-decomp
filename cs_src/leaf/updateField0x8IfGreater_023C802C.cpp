#include "paintsplash.h"

struct Object023C802C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object023C802C, mField0x8, 0x8);

static void updateField0x8IfGreater_023C802C(Object023C802C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023C802C, void, self, value);
    gabi::NativeFrame<0x18> frame;
    gabi::store<u32>(frame.sp() + 8u, value);
    u32 loaded = gabi::load<u32>(frame.sp() + 8u);
    if (((loaded ^ (u32)self->mField0x8) & 0x80000000u) != 0 ? (loaded & 0x80000000u) == 0 : (loaded != (u32)self->mField0x8 && ((loaded - (u32)self->mField0x8) & 0x80000000u) == 0)) self->mField0x8 = loaded;
}

VERIFY(0x023C802C, updateField0x8IfGreater_023C802C);
