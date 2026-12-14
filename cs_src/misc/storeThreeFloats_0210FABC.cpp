#include "paintsplash.h"

struct Floats0210FABC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Floats0210FABC, mField0x0, 0);
PAINTSPLASH_OFFSET(Floats0210FABC, mField0x4, 4);
PAINTSPLASH_OFFSET(Floats0210FABC, mField0x8, 8);

static void storeThreeFloats_0210FABC(Floats0210FABC* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0210FABC, void, self, firstValue, secondValue, thirdValue);
    self->mField0x4 = secondValue; self->mField0x8 = thirdValue; self->mField0x0 = firstValue;
}

VERIFY(0x0210FABC, storeThreeFloats_0210FABC);
