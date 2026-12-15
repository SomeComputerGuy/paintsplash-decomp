#include "paintsplash.h"

struct Target022C5160 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Object022C5160 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Target022C5160, mField0x18, 0x18);

static void setFlagBit_022C5160(Object022C5160* self, s32 value)
{
    PAINTSPLASH_FUNC(0x022C5160, void, self, value);
    Target022C5160* target = gabi::call<Target022C5160*>(0x0225B5D8, self);
    u32 flags = static_cast<u32>(target->mField0x18);
    target->mField0x18 = value == 0 ? flags | 0x20000u : flags & 0xFFFDFFFFu;
}

VERIFY(0x022C5160, setFlagBit_022C5160);
