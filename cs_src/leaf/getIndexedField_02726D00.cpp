#include "paintsplash.h"

struct IndexedHolder02726D00 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(IndexedHolder02726D00, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(IndexedHolder02726D00, mField0x40, 0x40);
PAINTSPLASH_OFFSET(IndexedHolder02726D00, mField0x44, 0x44);

static u32 getIndexedField_02726D00(IndexedHolder02726D00* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726D00, u32, self, index);
    switch (index) {
    case 1:
        return self->mField0x3C.get();
    case 2:
        return self->mField0x40.get();
    case 3:
        return self->mField0x44.get();
    default:
        return 0;
    }
}

VERIFY(0x02726D00, getIndexedField_02726D00);
