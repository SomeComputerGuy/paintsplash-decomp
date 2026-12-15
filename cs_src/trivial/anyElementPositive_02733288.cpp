#include "paintsplash.h"

struct Holder02733288 {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Holder02733288, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Holder02733288, mField0xA4, 0xA4);

static u32 anyElementPositive_02733288(Holder02733288* self)
{
    PAINTSPLASH_FUNC(0x02733288, u32, self);
    u32 index = 0;
    while (index < self->mField0xA4.get()) {
        u32 element = gabi::load<u32>(self->mField0xA0.get() + (index << 2));
        if (gabi::call<s32>(0x027359F8, element) > 0)
            return 1;
        index++;
    }
    return 0;
}

VERIFY(0x02733288, anyElementPositive_02733288);
