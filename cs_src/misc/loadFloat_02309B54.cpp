#include "paintsplash.h"

struct Self02309B54 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Self02309B54, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02309B54, mField0x10, 0x10);

static void loadFloat_02309B54(Self02309B54* self)
{
    PAINTSPLASH_FUNC(0x02309B54, void, self);
    u8* first = gabi::call<u8*>(0x02306A78, self);
    u8 flag = gabi::load<u8>(gabi::ea(first) + 0x8934u);
    u8* second = gabi::call<u8*>(0x02306A94, self);
    (self->mField0xC = 0u, self->mField0x10 = (f32)(f64)(flag == 0 ? gabi::load<s32>(gabi::ea(second) + 0x58u) : gabi::load<s32>(gabi::ea(second) + 0x5Cu)));
}

VERIFY(0x02309B54, loadFloat_02309B54);
