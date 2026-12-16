#include "paintsplash.h"

struct Sub0211F68C {
    u8 _opaque;
};

struct Obj0211F68C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
    u8 _pad0x10[0x4];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Obj0211F68C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0211F68C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj0211F68C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0211F68C, mField0x18, 0x18);

static Obj0211F68C* create0211F68C(Obj0211F68C* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0211F68C, Obj0211F68C*, self, arg2, arg3);
    if (!self) {
        self = gabi::call<Obj0211F68C*>(0x02413DAC, 0x1Cu);
        if (!self)
            return self;
    }
    gabi::call<void>(0x02130DFC, self);
    gabi::call<void>(0x02130248, reinterpret_cast<Sub0211F68C*>(reinterpret_cast<u8*>(self) + 8));
    self->mField0x14 = arg2; self->mField0x18 = arg3; self->mField0xC = 0x10016430u; self->mField0x4 = 0x100163F0u;
    return self;
}

VERIFY(0x0211F68C, create0211F68C);
