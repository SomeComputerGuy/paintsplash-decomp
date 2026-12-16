#include "paintsplash.h"

struct Self021BC708 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self021BC708, mField0x4, 0x4);

static u32 dispatchThenNotify_021BC708(Self021BC708* self)
{
    PAINTSPLASH_FUNC(0x021BC708, u32, self);
    u32 fn = gabi::load<u32>(self->mField0x4 + 0x44u);
    gabi::call_ptr<void>(fn, self);
    return gabi::call<u32>(0x021B6890, self);
}

VERIFY(0x021BC708, dispatchThenNotify_021BC708);
