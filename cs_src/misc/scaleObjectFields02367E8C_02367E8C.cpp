#include "paintsplash.h"
#include "Class_1003A050.h"
#include "g_globals.h"

static f32 unsignedWordToFloat02367E8C(u32 bits)
{
    u64 raw = (0x43300000ull << 32) | (u64)bits;
    f64 converted;
    __builtin_memcpy(&converted, &raw, sizeof(converted));
    return gabi::f32_from_fpr(gabi::fsub_ppc(converted, gabi::load<f64>(0x1003A038u)));
}

static void scaleObjectFields02367E8C(Class_1003A050* self)
{
    PAINTSPLASH_FUNC(0x02367E8C, void, self);
    u32 firstHolder = self->field_0xC;
    u32 first = gabi::call<u32>(0x0237C638, gabi::load<u32>(firstHolder + 0x180u));
    u32 secondHolder = self->field_0xC;
    u32 second = gabi::call<u32>(0x0237C648, gabi::load<u32>(secondHolder + 0x180u));
    f32 firstValue = unsignedWordToFloat02367E8C(first); f32 secondValue = unsignedWordToFloat02367E8C(second); f32 constant = g_1003A028.get();
    f32 firstRatio = gabi::fdivs_ppc(constant, firstValue); f32 secondRatio = gabi::fdivs_ppc(constant, secondValue); u32 targetHolder = self->field_0x3C;
    u32 target = gabi::load<u32>(targetHolder + 0x30u);
    gabi::store<f32>(target + 0x24u, gabi::fmuls_ppc(firstRatio, (f32)self->field_0x34)); f32 secondField = (f32)self->field_0x38; gabi::store<u8>(target + 0x14u, 1u);
    gabi::store<f32>(target + 0x28u, gabi::fmuls_ppc(secondRatio, secondField));
    gabi::call<void>(0x02367E70, self->field_0x3C.get());
}

VERIFY(0x02367E8C, scaleObjectFields02367E8C);
