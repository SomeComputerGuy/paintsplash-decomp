#include "paintsplash.h"

struct ForwardField0xA8Plus0x20022ED048Obj {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(ForwardField0xA8Plus0x20022ED048Obj, mField0xA8, 0xA8);

static u32 forwardField0xA8Plus0x20022ED048(ForwardField0xA8Plus0x20022ED048Obj* self)
{
    PAINTSPLASH_FUNC(0x022ED048, u32, self);
    return gabi::call<u32>(0x0226DBCC, gabi::at<u8>(self->mField0xA8 + 0x20u));
}
VERIFY(0x022ED048, forwardField0xA8Plus0x20022ED048);
