#include "paintsplash.h"

struct IndexedHolder02726CC0 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(IndexedHolder02726CC0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(IndexedHolder02726CC0, mField0x34, 0x34);
PAINTSPLASH_OFFSET(IndexedHolder02726CC0, mField0x38, 0x38);

static u32 getIndexedField_02726CC0(IndexedHolder02726CC0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726CC0, u32, self, index);
    switch (index) {
    case 1:
        return self->mField0x30.get();
    case 2:
        return self->mField0x34.get();
    case 3:
        return self->mField0x38.get();
    default:
        return 0;
    }
}

VERIFY(0x02726CC0, getIndexedField_02726CC0);
