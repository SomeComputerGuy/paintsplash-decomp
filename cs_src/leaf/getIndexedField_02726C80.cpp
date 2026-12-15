#include "paintsplash.h"

struct IndexedHolder02726C80 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(IndexedHolder02726C80, mField0xC, 0xC);
PAINTSPLASH_OFFSET(IndexedHolder02726C80, mField0x10, 0x10);
PAINTSPLASH_OFFSET(IndexedHolder02726C80, mField0x14, 0x14);

static u32 getIndexedField_02726C80(IndexedHolder02726C80* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726C80, u32, self, index);
    switch (index) {
    case 1:
        return self->mField0xC.get();
    case 2:
        return self->mField0x10.get();
    case 3:
        return self->mField0x14.get();
    default:
        return 0;
    }
}

VERIFY(0x02726C80, getIndexedField_02726C80);
