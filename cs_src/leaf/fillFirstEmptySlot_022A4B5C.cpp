#include "paintsplash.h"

struct PairSlot022A4B5C {
    be<u32> mValues[2];
    be<u8> mOccupied;
};

PAINTSPLASH_OFFSET(PairSlot022A4B5C, mOccupied, 8);

static u32 fillFirstEmptySlot_022A4B5C(PairSlot022A4B5C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A4B5C, u32, self, value);
    for (u32 i = 0; i < 2; ++i) {
        if (self->mValues[i].get() == 0) {
            self->mValues[i] = value; self->mOccupied = 1u;
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x022A4B5C, fillFirstEmptySlot_022A4B5C);
