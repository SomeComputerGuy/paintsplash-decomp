#include "paintsplash.h"

struct Target022EABF8 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Object022EABF8 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Target022EABF8, mField0x18, 0x18);

static void setFlagBit_022EABF8(Object022EABF8* self, s32 value)
{
    PAINTSPLASH_FUNC(0x022EABF8, void, self, value);
    Target022EABF8* target = gabi::call<Target022EABF8*>(0x0225B5D8, self);
    u32 flags = static_cast<u32>(target->mField0x18);
    target->mField0x18 = value == 0 ? flags | 0x20000u : flags & 0xFFFDFFFFu;
}

VERIFY(0x022EABF8, setFlagBit_022EABF8);
