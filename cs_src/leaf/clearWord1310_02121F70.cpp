#include "paintsplash.h"

struct ObjectclearWord1310_02121F70 {
    u8 _pad0x1310[0x1310];
    be<u32> mField0x1310;
};

PAINTSPLASH_OFFSET(ObjectclearWord1310_02121F70, mField0x1310, 0x1310);

static void clearWord1310_02121F70(ObjectclearWord1310_02121F70* self)
{
    PAINTSPLASH_FUNC(0x02121F70, void, self);
    self->mField0x1310 = 0;
}

VERIFY(0x02121F70, clearWord1310_02121F70);
