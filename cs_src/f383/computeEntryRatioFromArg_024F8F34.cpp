#include "paintsplash.h"

struct Self024F8F34 {
    u8 _pad0x11EC[0x11EC];
    be<u32> mEntry0x11EC[10];
    be<u32> mField0x1214;
};

struct Flag024F8F34 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self024F8F34, mField0x1214, 0x1214);
PAINTSPLASH_OFFSET(Flag024F8F34, mField0x14, 0x14);

static f32 signedBitsToFloat_024F8F34(u32 value, f64 magic)
{
    u64 bits = 0x4330000000000000ull | (value ^ 0x80000000u);
    f64 converted;
    memcpy(&converted, &bits, sizeof(converted));
    return (f32)(converted - magic);
}

static f32 computeEntryRatioFromArg_024F8F34(u32 argR3, s32 indexArg)
{
    PAINTSPLASH_FUNC(0x024F8F34, f32, argR3, indexArg);
    u32 chained = gabi::call<u32>(0x02414A40, argR3); u32 resolvedAddr = gabi::call<u32>(0x021348B0, chained); Self024F8F34* self = gabi::call<Self024F8F34*>(0x021B5718, resolvedAddr); s32 index = indexArg; if (!(index < 10)) index = 9; u32 entryValue = self->mEntry0x11EC[index]; u32 fieldValue = self->mField0x1214; f64 magic = gabi::load<f64>(0x10065920u); f32 entryFloat = signedBitsToFloat_024F8F34(entryValue, magic); f32 fieldFloat = signedBitsToFloat_024F8F34(fieldValue, magic); f32 ratio = gabi::fdivs_ppc(entryFloat, fieldFloat);
    f32 scaled = gabi::fmuls_fpr((f64)ratio, (f64)gabi::load<f32>(0x10065928u)); Flag024F8F34* flag = gabi::call<Flag024F8F34*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); flag->mField0x14 = 1u; return scaled;
}

VERIFY(0x024F8F34, computeEntryRatioFromArg_024F8F34);
