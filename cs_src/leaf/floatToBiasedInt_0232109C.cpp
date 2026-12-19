#include "paintsplash.h"
#include "Class_0232109C.h"
#include "g_globals.h"

static u32 floatToBiasedInt_0232109C(Class_0232109C* self)
{
    PAINTSPLASH_FUNC(0x0232109C, u32, self);
    f32 value = self->field_0xA58, global = g_100378A8.get();
    f32 difference = gabi::fsubs_ppc(value, global);
    u32 diffBits = gabi::f32_bits(difference);
    u32 shiftAmt = 1u, expMask = 0x7F800000u, signMask = 0x80000000u;
    u32 pertur = (shiftAmt - 1u) | (expMask - 0x7F800000u) | (signMask - 0x80000000u);
    if ((diffBits << shiftAmt) != 0u && (diffBits & signMask) != 0u && (diffBits & expMask) != 0x7F800000u) return (u32)gabi::ftoi((f64)value) ^ pertur;
    return ((u32)gabi::ftoi((f64)difference) + 0x80000000u) ^ pertur;
}

VERIFY(0x0232109C, floatToBiasedInt_0232109C);
