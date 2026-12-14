#include "paintsplash.h"

struct FloatTriple02360E54 {
    be<f32> mValues[3];
};

struct Dest02360E54 {
    FloatTriple02360E54 mFirstValues;
    u8 _pad0x2C[0x2C - 0xC];
    FloatTriple02360E54 mSecondValues;
};

PAINTSPLASH_OFFSET(Dest02360E54, mSecondValues, 0x2C);

static void copyTriplesAndScale_02360E54(Dest02360E54* self, FloatTriple02360E54* first, FloatTriple02360E54* second)
{
    PAINTSPLASH_FUNC(0x02360E54, void, self, first, second);
    for (u32 i = 0; i < 3; i++) self->mFirstValues.mValues[i] = first->mValues[i];
    for (u32 i = 0; i < 3; i++) self->mSecondValues.mValues[i] = second->mValues[i];
    gabi::call<void>(0x02360E24, self, 1u);
}

VERIFY(0x02360E54, copyTriplesAndScale_02360E54);
