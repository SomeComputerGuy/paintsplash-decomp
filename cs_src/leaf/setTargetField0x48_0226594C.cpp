#include "paintsplash.h"

struct Target0226594C {
    u8 _pad0x48[0x48];
    be<u8> mField0x48;
};

struct Object0226594C {
    u8 _pad0x3B4[0x3B4];
    gptr<Target0226594C> mTarget0x3B4;
};

PAINTSPLASH_OFFSET(Target0226594C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0226594C, mTarget0x3B4, 0x3B4);

static void setTargetField0x48_0226594C(Object0226594C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226594C, void, self, value);
    Target0226594C* target = self->mTarget0x3B4.get();
    if (!target) return;
    target->mField0x48 = value;
}

VERIFY(0x0226594C, setTargetField0x48_0226594C);
