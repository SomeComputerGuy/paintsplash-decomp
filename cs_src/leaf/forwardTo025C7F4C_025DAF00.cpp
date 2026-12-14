#include "paintsplash.h"

struct Inner025DAF00 {
    u8 _pad0x368[0x368];
    be<u32> mField0x368;
};

struct Owner025DAF00 {
    u8 _pad0x4[0x4];
    gptr<Inner025DAF00> mInner;
    u8 _pad0x38[0x30];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Inner025DAF00, mField0x368, 0x368);
PAINTSPLASH_OFFSET(Owner025DAF00, mInner, 0x4);
PAINTSPLASH_OFFSET(Owner025DAF00, mField0x38, 0x38);

static u32 forwardTo025C7F4C_025DAF00(Owner025DAF00* self)
{
    PAINTSPLASH_FUNC(0x025DAF00, u32, self);
    u32 field0x38 = self->mField0x38; u32 innerValue = self->mInner->mField0x368;
    return gabi::call<u32>(0x025C7F4C, innerValue, field0x38);
}

VERIFY(0x025DAF00, forwardTo025C7F4C_025DAF00);
