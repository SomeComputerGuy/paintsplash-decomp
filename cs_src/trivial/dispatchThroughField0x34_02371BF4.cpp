#include "paintsplash.h"

struct Obj02371BF4 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Obj02371BF4, mField0x34, 0x34);

static u32 dispatchThroughField0x34_02371BF4(Obj02371BF4* self)
{
    PAINTSPLASH_FUNC(0x02371BF4, u32, self);
    u32 value = self->mField0x34;
    if (value != 0)
        return gabi::call<u32>(0x02371B8C, value);
    return value;
}

VERIFY(0x02371BF4, dispatchThroughField0x34_02371BF4);
