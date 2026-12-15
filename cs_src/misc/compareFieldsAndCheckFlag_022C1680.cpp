#include "paintsplash.h"

struct Self022C1680 {
    u8 _opaque;
};

struct Inner022C1680 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Inner022C1680, mField0x24, 0x24);

static u32 compareFieldsAndCheckFlag022C1680(Self022C1680* self)
{
    PAINTSPLASH_FUNC(0x022C1680, u32, self);
    f32 first = gabi::call<f32>(0x02260AF4, self);
    f32 second = gabi::call<f32>(0x02262FB8, self);
    if (!(first > second)) {
        return 0;
    }
    Inner022C1680* inner = gabi::call<Inner022C1680*>(0x02261E6C, self);
    return (inner->mField0x24 & 0x80000u) != 0 ? 1u : 0u;
}

VERIFY(0x022C1680, compareFieldsAndCheckFlag022C1680);
