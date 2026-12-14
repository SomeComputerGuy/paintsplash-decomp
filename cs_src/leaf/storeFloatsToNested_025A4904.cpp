#include "paintsplash.h"

struct Nested025A4904 {
    u8 _pad0x50[0x50];
    be<f32> mValue0x50;
    be<f32> mValue0x54;
    be<f32> mValue0x58;
};

struct Object025A4904 {
    u8 _pad0x14[0x14];
    gptr<Nested025A4904> mNested0x14;
    u8 _pad0x31[0x19];
    be<u8> mField0x31;
    u8 _pad0x4C[0x1A];
    be<u8> mField0x4C;
};

PAINTSPLASH_OFFSET(Nested025A4904, mValue0x50, 0x50);
PAINTSPLASH_OFFSET(Nested025A4904, mValue0x54, 0x54);
PAINTSPLASH_OFFSET(Nested025A4904, mValue0x58, 0x58);
PAINTSPLASH_OFFSET(Object025A4904, mNested0x14, 0x14);
PAINTSPLASH_OFFSET(Object025A4904, mField0x31, 0x31);
PAINTSPLASH_OFFSET(Object025A4904, mField0x4C, 0x4C);

static void storeFloatsToNested_025A4904(Object025A4904* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x025A4904, void, self, firstValue, secondValue, thirdValue);
    self->mNested0x14.get()->mValue0x50 = firstValue; self->mNested0x14.get()->mValue0x54 = secondValue; self->mNested0x14.get()->mValue0x58 = thirdValue; self->mField0x31 = 0; self->mField0x4C = 1;
}

VERIFY(0x025A4904, storeFloatsToNested_025A4904);
