#include "paintsplash.h"
#include "g_globals.h"

struct Object02367E8C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x10[0x34 - 0x10];
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object02367E8C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02367E8C, mField0x3C, 0x3C);

static f32 unsignedWordToFloat02367E8C(u32 bits)
{
    u64 raw = (0x43300000ull << 32) | (u64)bits;
    f64 converted;
    __builtin_memcpy(&converted, &raw, sizeof(converted));
    return gabi::f32_from_fpr(gabi::fsub_ppc(converted, gabi::load<f64>(0x1003A038u)));
}

static void scaleObjectFields02367E8C(Object02367E8C* self)
{
    PAINTSPLASH_FUNC(0x02367E8C, void, self);
    u32 firstHolder = self->mField0xC;
    u32 first = gabi::call<u32>(0x0237C638, gabi::load<u32>(firstHolder + 0x180u));
    u32 secondHolder = self->mField0xC;
    u32 second = gabi::call<u32>(0x0237C648, gabi::load<u32>(secondHolder + 0x180u));
    f32 firstValue = unsignedWordToFloat02367E8C(first); f32 secondValue = unsignedWordToFloat02367E8C(second); f32 constant = g_1003A028.get();
    f32 firstRatio = gabi::fdivs_ppc(constant, firstValue); f32 secondRatio = gabi::fdivs_ppc(constant, secondValue); u32 targetHolder = self->mField0x3C;
    u32 target = gabi::load<u32>(targetHolder + 0x30u);
    gabi::store<f32>(target + 0x24u, gabi::fmuls_ppc(firstRatio, (f32)self->mField0x34)); f32 secondField = (f32)self->mField0x38; gabi::store<u8>(target + 0x14u, 1u);
    gabi::store<f32>(target + 0x28u, gabi::fmuls_ppc(secondRatio, secondField));
    gabi::call<void>(0x02367E70, self->mField0x3C.get());
}

VERIFY(0x02367E8C, scaleObjectFields02367E8C);
