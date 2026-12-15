#include "paintsplash.h"

#include <algorithm>

struct Source024F8FFC {
    u8 _pad0x11EC[0x11EC];
    be<u32> mEntry0x11EC[10];
    be<u32> mField0x1214;
    u8 _pad0x125C[0x44];
    be<u32> mField0x125C;
};

struct Flag024F8FFC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Source024F8FFC, mField0x1214, 0x1214);
PAINTSPLASH_OFFSET(Source024F8FFC, mField0x125C, 0x125C);
PAINTSPLASH_OFFSET(Flag024F8FFC, mField0x14, 0x14);

static f32 signedBitsToFloat_024F8FFC(u32 value, f64 magic)
{
    u64 bits = 0x4330000000000000ull | (value ^ 0x80000000u);
    f64 converted;
    memcpy(&converted, &bits, sizeof(converted));
    return (f32)(converted - magic);
}

static f32 computeEntryRatio_024F8FFC(u32 argR3)
{
    PAINTSPLASH_FUNC(0x024F8FFC, f32, argR3);
    u32 chained = gabi::call<u32>(0x02414A40, argR3); u32 chained2 = gabi::call<u32>(0x021348B0, chained); Source024F8FFC* source = gabi::call<Source024F8FFC*>(0x021B5718, chained2); s32 index = (s32)source->mField0x125C; s32 clampedIndex = std::min(index, 9); u32 entryValue = source->mEntry0x11EC[clampedIndex]; u32 fieldValue = source->mField0x1214; f64 magic = gabi::load<f64>(0x10065920u); f32 entryFloat = signedBitsToFloat_024F8FFC(entryValue, magic); f32 fieldFloat = signedBitsToFloat_024F8FFC(fieldValue, magic); f32 ratio = gabi::fdivs_ppc(entryFloat, fieldFloat);
    f32 scaled = gabi::fmuls_fpr((f64)ratio, (f64)gabi::load<f32>(0x10065928u)); Flag024F8FFC* flag = gabi::call<Flag024F8FFC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); flag->mField0x14 = 1u; return scaled;
}

VERIFY(0x024F8FFC, computeEntryRatio_024F8FFC);
