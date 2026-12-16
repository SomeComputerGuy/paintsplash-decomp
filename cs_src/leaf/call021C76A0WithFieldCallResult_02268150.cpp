#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Arg02268150);

struct Object02268150 {
    u8 _pad0x944[0x944];
    be<u32> mField0x944;
};

PAINTSPLASH_OFFSET(Object02268150, mField0x944, 0x944);

static void call021C76A0WithFieldCallResult_02268150(Object02268150* self, Arg02268150* argumentR4)
{
    PAINTSPLASH_FUNC(0x02268150, void, self, argumentR4);
    u32 field = self->mField0x944;
    u32 result = gabi::call<u32>(0x02271240, field);
    gabi::call<void>(0x021C76A0, result, argumentR4, 0u, 0u);
}

VERIFY(0x02268150, call021C76A0WithFieldCallResult_02268150);
