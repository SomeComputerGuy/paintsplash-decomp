#include "paintsplash.h"
#include "g_globals.h"

struct Source022605FC {
    u8 _pad0x04[4];
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<s16> mField0x10;
    u8 _pad0x14[2];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
};

struct Dest022605FC {
    u8 _pad0x364[0x364];
    be<f32> mField0x364;
    u8 _pad0x37C[0x37C - 0x368];
    be<u32> mField0x37C;
    be<u32> mField0x380;
};

PAINTSPLASH_OFFSET(Source022605FC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Source022605FC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source022605FC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Dest022605FC, mField0x364, 0x364);
PAINTSPLASH_OFFSET(Dest022605FC, mField0x37C, 0x37C);
PAINTSPLASH_OFFSET(Dest022605FC, mField0x380, 0x380);

static void storeSourceFields_022605FC(Dest022605FC* dest, Source022605FC* source)
{
    PAINTSPLASH_FUNC(0x022605FC, void, dest, source);
    u64 biasedBits = ((u64)0x43300000u << 32) | ((u32)(s32)(s16)source->mField0x10 ^ 0x80000000u);
    f64 biased;
    __builtin_memcpy(&biased, &biasedBits, 8);
    f64 value = gabi::fsub_ppc(biased, g_1002A670.get());
    dest->mField0x364 = gabi::f32_from_fpr(value), dest->mField0x37C = source->mField0x14, dest->mField0x380 = source->mField0x18;
    gabi::call<void>(0x0225BC58, dest, (f32)source->mField0x04, (f32)source->mField0x08, (f32)source->mField0x0C);
    Dest022605FC* result = gabi::call<Dest022605FC*>(0x0225BD40, dest);
    gabi::call<void>(0x0225BD5C, result, (f32)source->mField0x1C, (f32)source->mField0x20, (f32)source->mField0x24);
}

VERIFY(0x022605FC, storeSourceFields_022605FC);
