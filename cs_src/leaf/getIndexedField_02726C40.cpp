#include "paintsplash.h"

struct IndexedHolder02726C40 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(IndexedHolder02726C40, mField0x0, 0x0);
PAINTSPLASH_OFFSET(IndexedHolder02726C40, mField0x4, 0x4);
PAINTSPLASH_OFFSET(IndexedHolder02726C40, mField0x8, 0x8);

static u32 getIndexedField_02726C40(IndexedHolder02726C40* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726C40, u32, self, index);
    switch (index) {
    case 1:
        return self->mField0x0.get();
    case 2:
        return self->mField0x4.get();
    case 3:
        return self->mField0x8.get();
    default:
        return 0;
    }
}

VERIFY(0x02726C40, getIndexedField_02726C40);
