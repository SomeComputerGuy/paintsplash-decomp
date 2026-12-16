#include "paintsplash.h"
struct First020A109C {
    be<u32> mField0x0;
};
struct Second020A109C {
    u8 _pad0xD0[0xD0];
    be<u32> mField0xD0;
};
PAINTSPLASH_OFFSET(Second020A109C, mField0xD0, 0xD0);
struct Self020A109C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x148[0x148 - 0x18 - 4];
    be<u32> mField0x148;
};
PAINTSPLASH_OFFSET(Self020A109C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self020A109C, mField0x148, 0x148);
static void linkPairAndCall_020A109C(Self020A109C* self, Second020A109C* other)
{
    PAINTSPLASH_FUNC(0x020A109C, void, self, other);
    gabi::call<void>(0x020A0E30, self); self->mField0x18 = gabi::ea(other); self->mField0x148 = gabi::at<First020A109C>(other->mField0xD0.get())->mField0x0.get();
    gabi::call<void>(0x020A0CEC, self);
}
VERIFY(0x020A109C, linkPairAndCall_020A109C);
