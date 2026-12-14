#include "paintsplash.h"

struct IsField0xB60Bit2Set022EACF4Obj {
    u8 _pad0xB60[0xB60];
    be<u32> mField0xB60;
};

PAINTSPLASH_OFFSET(IsField0xB60Bit2Set022EACF4Obj, mField0xB60, 0xB60);

static u32 isField0xB60Bit2Set022EACF4(IsField0xB60Bit2Set022EACF4Obj* self)
{
    PAINTSPLASH_FUNC(0x022EACF4, u32, self);
    return (self->mField0xB60 >> 2) & 1u;
}
VERIFY(0x022EACF4, isField0xB60Bit2Set022EACF4);
