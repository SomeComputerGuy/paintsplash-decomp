#include "paintsplash.h"

struct Dest0232664C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Source0232664C {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    u8 _pad0x44[0x10];
    be<f32> mField0x44;
    be<f32> mField0x48;
    u8 _pad0x54[0x8];
    be<f32> mField0x54;
    u8 _pad0x64[0xC];
    be<f32> mField0x64;
};

PAINTSPLASH_OFFSET(Source0232664C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Source0232664C, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Source0232664C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Source0232664C, mField0x64, 0x64);

static void subtractFloatFieldsIntoDest_0232664C(Dest0232664C* dest, Source0232664C* source)
{
    PAINTSPLASH_FUNC(0x0232664C, void, dest, source);
    gabi::store<f32>(gabi::ea(dest) + 8u, source->mField0x64);
    gabi::store<f32>(gabi::ea(dest), source->mField0x44);
    gabi::store<f32>(gabi::ea(dest) + 4u, gabi::fsubs_ppc(source->mField0x54, source->mField0x30));
}

VERIFY(0x0232664C, subtractFloatFieldsIntoDest_0232664C);
