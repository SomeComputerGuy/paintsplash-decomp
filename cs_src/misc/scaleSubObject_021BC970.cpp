#include "paintsplash.h"

struct Sub021BC970 {
    u8 _pad0x01[0x01];
    be<u8> mField0x01;
};

struct Self021BC970 {
    u8 _pad0x2BB8[0x2BB8];
    Sub021BC970 mSub0x2BB8;
};

PAINTSPLASH_OFFSET(Sub021BC970, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Self021BC970, mSub0x2BB8, 0x2BB8);

static void scaleSubObject021BC970(Self021BC970* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021BC970, void, self, value);
    Sub021BC970* first = gabi::call<Sub021BC970*>(0x02414A40, &self->mSub0x2BB8);
    Sub021BC970* second = gabi::call<Sub021BC970*>(0x02134BE0, first);
    Sub021BC970* third = gabi::call<Sub021BC970*>(0x02166864, second);
    if (third->mField0x01 != 0) {
        f32 factor = gabi::call<f32>(0x021BC964, self);
        f32 scaled = gabi::fmuls_ppc(value, factor);
        gabi::call<void>(0x02163100, third, 0u, scaled);
    }
}

VERIFY(0x021BC970, scaleSubObject021BC970);
