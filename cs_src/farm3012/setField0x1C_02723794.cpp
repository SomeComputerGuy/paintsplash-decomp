#include "paintsplash.h"

struct Object02723794 {
    u8 _pad0x0[0x1C];
    be<u32> mField0x1C;
};
PAINTSPLASH_OFFSET(Object02723794, mField0x1C, 0x1C);
static Object02723794* setField0x1C_02723794(Object02723794* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02723794, Object02723794*, self, value);
    gabi::call<u32>(0x0272370C, self); self->mField0x1C = value;
    return self;
}
VERIFY(0x02723794, setField0x1C_02723794);
