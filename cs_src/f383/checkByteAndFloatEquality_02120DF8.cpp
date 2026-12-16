#include "paintsplash.h"

struct Self02120DF8 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
    u8 _pad0x14[0xA];
    be<u32> mField0x14;
    u8 _pad0x24[0xC];
    be<f32> mField0x24;
};

struct Local02120DF8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self02120DF8, mField0x9, 9);
PAINTSPLASH_OFFSET(Self02120DF8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02120DF8, mField0x24, 0x24);

static u32 checkByteAndFloatEquality_02120DF8(Self02120DF8* self)
{
    PAINTSPLASH_FUNC(0x02120DF8, u32, self);
    if (self->mField0x9 == 0u) return 0u;
    gabi::Local<Local02120DF8> first; gabi::Local<Local02120DF8> second; gabi::call<void>(0x0212EB84, self->mField0x14.get(), first.get()); u32 chained = gabi::call<u32>(0x02414A40, first.get()); u32 resolved = gabi::call<u32>(0x021348B0, chained); gabi::call<void>(0x021AE944, resolved, second.get(), 0u); u32 chainedSecond = gabi::call<u32>(0x02414A40, second.get()); gabi::call<void>(0x021349C0, chainedSecond);
    if (gabi::call<u32>(0x021B69FC, resolved) == 0u) return 0u; if (gabi::call<u32>(0x021B6A30, resolved) != 0u) return 0u; return self->mField0x24 > gabi::load<f32>(0x100165B4u) ? 1u : 0u;
}

VERIFY(0x02120DF8, checkByteAndFloatEquality_02120DF8);
