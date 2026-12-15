#include "paintsplash.h"

struct Object02267E18 {
    u8 _pad0x538[0x538];
    be<u32> mFlags0x538;
    u8 _pad0x944[0x408];
    be<u32> mField0x944;
};

PAINTSPLASH_OFFSET(Object02267E18, mFlags0x538, 0x538);
PAINTSPLASH_OFFSET(Object02267E18, mField0x944, 0x944);

static void callHelpersAndClearFlag_02267E18(Object02267E18* self)
{
    PAINTSPLASH_FUNC(0x02267E18, void, self);
    gabi::call<void>(0x02259B8Cu, self->mField0x944.get(), gabi::ea(self) + 0x67Cu);
    self->mFlags0x538 = self->mFlags0x538.get() & 0xFFFFFFEFu;
    gabi::call<void>(0x02260238u, self);
}

VERIFY(0x02267E18, callHelpersAndClearFlag_02267E18);
