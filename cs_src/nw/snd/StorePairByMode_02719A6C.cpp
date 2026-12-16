#include "paintsplash.h"

struct StoredPairState_02719A6C {
    u8 _pad0x458[0x458];
    be<u32> mField0x458;
    be<u32> mField0x45C;
    be<u32> mField0x460;
    be<u32> mField0x464;
    be<u32> mField0x468;
    be<u32> mField0x46C;
};

PAINTSPLASH_OFFSET(StoredPairState_02719A6C, mField0x458, 0x458);
PAINTSPLASH_OFFSET(StoredPairState_02719A6C, mField0x46C, 0x46C);

static void storePairByMode_02719A6C(StoredPairState_02719A6C* self, u32 unused, u32 firstValue, u32 secondValue, u32 mode)
{
    PAINTSPLASH_FUNC(0x02719A6C, void, self, unused, firstValue, secondValue, mode);
    switch (mode) {
    case 1:
        self->mField0x458 = firstValue, self->mField0x45C = secondValue;
        break;
    case 2:
        self->mField0x460 = firstValue, self->mField0x464 = secondValue;
        break;
    case 3:
        self->mField0x468 = firstValue, self->mField0x46C = secondValue;
        break;
    default:
        break;
    }
}

VERIFY(0x02719A6C, storePairByMode_02719A6C);
