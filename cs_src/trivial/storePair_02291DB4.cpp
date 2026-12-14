#include "paintsplash.h"

struct StoredPair02291DB4 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(StoredPair02291DB4, mSecond, 0x4);

static void storePair_02291DB4(StoredPair02291DB4* self, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x02291DB4, void, self, firstValue, secondValue);
    self->mFirst = firstValue, self->mSecond = secondValue;
}

VERIFY(0x02291DB4, storePair_02291DB4);
