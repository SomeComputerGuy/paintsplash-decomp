#include "paintsplash.h"

struct Object02636D98 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct FloatSlot02636D98 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Object02636D98, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02636D98, mField0x10, 0x10);
PAINTSPLASH_OFFSET(FloatSlot02636D98, mValue, 0);

static void copyFields0xCAnd0x10_02636D98(Object02636D98* self, FloatSlot02636D98* first, FloatSlot02636D98* second)
{
    PAINTSPLASH_FUNC(0x02636D98, void, self, first, second);
    first->mValue = self->mField0xC;
    second->mValue = self->mField0x10;
}

VERIFY(0x02636D98, copyFields0xCAnd0x10_02636D98);
