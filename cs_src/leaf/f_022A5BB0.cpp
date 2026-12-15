#include "paintsplash.h"

struct Self022A5BB0 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    u8 _pad0x20[8];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self022A5BB0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self022A5BB0, mField0x28, 0x28);

static void f_022A5BB0(Self022A5BB0* self)
{
    PAINTSPLASH_FUNC(0x022A5BB0, void, self);
    u32 v = gabi::call<u32>(0x022A90E8u, 0u, 1u);
    u32 cur = self->mField0x28;
    u32 curArg = cur;
    if (cur != v) {
        gabi::call<void>(0x022A9200u, cur, 3u);
        self->mField0x28 = v;
        curArg = v;
    }
    gabi::call<void>(0x022AA96Cu, curArg, gabi::load<f32>(0x1002CE0Cu));
    gabi::call<void>(0x022AA974u, (u32)self->mField0x28, gabi::load<f32>(0x1002D098u));
    self->mField0x1C = gabi::load<f32>(0x100B4CACu);
}

VERIFY(0x022A5BB0, f_022A5BB0);
