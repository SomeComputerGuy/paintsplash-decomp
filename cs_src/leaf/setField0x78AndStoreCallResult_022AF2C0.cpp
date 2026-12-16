#include "paintsplash.h"

struct Object022AF2C0 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
    u8 _pad0x7C[0x1C];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Object022AF2C0, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object022AF2C0, mField0x98, 0x98);

static void setField0x78AndStoreCallResult_022AF2C0(Object022AF2C0* self)
{
    PAINTSPLASH_FUNC(0x022AF2C0, void, self);
    self->mField0x78 = 1u;
    u32 result = gabi::call<u32>(0x02413D20, 0x3Cu, 0x78u);
    self->mField0x98 = result;
}

VERIFY(0x022AF2C0, setField0x78AndStoreCallResult_022AF2C0);
