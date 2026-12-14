#include "paintsplash.h"

struct Object026E9E30 {
    u8 _pad0x368[0x368];
    be<s32> mField0x368;
};

PAINTSPLASH_OFFSET(Object026E9E30, mField0x368, 0x368);

static u32 forwardTo026E6C10IfField0x368Positive_026E9E30(Object026E9E30* self)
{
    PAINTSPLASH_FUNC(0x026E9E30, u32, self);
    if (self->mField0x368 <= 0) return 0u;
    return gabi::call<u32>(0x026E6C10, self);
}

VERIFY(0x026E9E30, forwardTo026E6C10IfField0x368Positive_026E9E30);
