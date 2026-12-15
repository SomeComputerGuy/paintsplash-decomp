#include "paintsplash.h"

struct Object0226828C {
    u8 _pad0x538[0x538];
    be<u32> mFlags0x538;
    u8 _pad0x948[0x40C];
    be<u32> mField0x948;
};

PAINTSPLASH_OFFSET(Object0226828C, mFlags0x538, 0x538);
PAINTSPLASH_OFFSET(Object0226828C, mField0x948, 0x948);

static void callHelpersAndClearFlag_0226828C(Object0226828C* self)
{
    PAINTSPLASH_FUNC(0x0226828C, void, self);
    gabi::call<void>(0x02272448u, self->mField0x948.get(), gabi::ea(self) + 0x67Cu);
    self->mFlags0x538 = self->mFlags0x538.get() & 0xFFFFFFEFu;
    gabi::call<void>(0x02260238u, self);
}

VERIFY(0x0226828C, callHelpersAndClearFlag_0226828C);
