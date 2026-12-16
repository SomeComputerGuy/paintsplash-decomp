#include "paintsplash.h"

struct EmitBase023217D4 {
    be<f32> mField0x0;
    u8 _pad0x4[0x0C];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(EmitBase023217D4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(EmitBase023217D4, mField0x10, 0x10);

struct EmitOwner023217D4 {
    u8 _pad0xC98[0xC98];
    be<u32> mField0xC98;
    be<u32> mField0xC9C;
    be<u32> mField0xCA0;
};

PAINTSPLASH_OFFSET(EmitOwner023217D4, mField0xC98, 0xC98);
PAINTSPLASH_OFFSET(EmitOwner023217D4, mField0xC9C, 0xC9C);
PAINTSPLASH_OFFSET(EmitOwner023217D4, mField0xCA0, 0xCA0);

static void emitPoints_023217D4(EmitOwner023217D4* self)
{
    PAINTSPLASH_FUNC(0x023217D4, void, self);
    EmitBase023217D4* base = gabi::call<EmitBase023217D4*>(0x0220B878, self);
    gabi::call<void>(0x02266D50, self);
    f64 floatA = gabi::call<f64>(0x0226526C, self); f64 floatB = gabi::call<f64>(0x02265134, self); f64 floatC = gabi::call<f64>(0x0226527C, self);
    gabi::call<void>(0x02286E44, (u32)self->mField0xC98, floatA, gabi::fsubs_fpr(floatB, (f64)base->mField0x0), floatC);
    gabi::call<void>(0x02286E44, (u32)self->mField0xC9C, floatA, gabi::fadds_fpr(floatB, (f64)base->mField0x10), floatC);
    gabi::call<void>(0x02286E44, (u32)self->mField0xCA0, floatA, floatB, floatC);
}

VERIFY(0x023217D4, emitPoints_023217D4);
