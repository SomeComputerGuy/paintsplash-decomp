#include "paintsplash.h"

struct Obj022540E4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj022540E4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj022540E4, mField0x20, 0x20);

static void initFields_022540E4(Obj022540E4* self, u32 firstValue, u32 secondValue, u32 thirdValue)
{
    PAINTSPLASH_FUNC(0x022540E4, void, self, firstValue, secondValue, thirdValue);
    self->mField0x1C = thirdValue; self->mField0x18 = secondValue; self->mField0x20 = 0; self->mField0x8 = 0; self->mField0xC = 0; self->mField0x10 = 0; self->mField0x14 = 0; self->mField0x0 = firstValue;
}

VERIFY(0x022540E4, initFields_022540E4);
