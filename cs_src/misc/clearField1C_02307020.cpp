#include "paintsplash.h"

struct Field1CObject {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Field1CObject, mField0x1C, 0x1C);

static void clearField1C_02307020(Field1CObject* self)
{
    PAINTSPLASH_FUNC(0x02307020, void, self);
    u32 value = self->mField0x1C;
    if (value != 0) {
        gabi::call<void>(0x022F2B88, value, 3u);
        self->mField0x1C = 0;
    }
}

VERIFY(0x02307020, clearField1C_02307020);
