#include "paintsplash.h"

struct Self0226823C {
    u8 _pad0x948[0x948];
    be<u32> mField0x948;
};

PAINTSPLASH_OFFSET(Self0226823C, mField0x948, 0x948);

static u32 callFieldHandlersAlt(Self0226823C* self, u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0226823C, u32, self, unused, value);
    u32 field = self->mField0x948;
    gabi::call<u32>(0x022724C0, field);
    gabi::call<u32>(0x022681F8, gabi::ea(self));
    return gabi::call<u32>(0x022724B4, static_cast<u32>(self->mField0x948), value);
}

VERIFY(0x0226823C, callFieldHandlersAlt);
