#include "paintsplash.h"

struct Vtable026B9B38 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Object026B9B38 {
    gptr<Vtable026B9B38> mVtable;
};

struct Holder026B9B38 {
    u8 _pad0xC[0xC];
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Vtable026B9B38, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object026B9B38, mVtable, 0x0);
PAINTSPLASH_OFFSET(Holder026B9B38, mField0x0C, 0x0C);

static void callVirtualAndClear026B9B38(Holder026B9B38* self, Object026B9B38* object)
{
    PAINTSPLASH_FUNC(0x026B9B38, void, self, object);
    u32 value = (u32)self->mField0x0C;
    if (value == 0) return;
    gabi::call_ptr<void>(object->mVtable->mFunc0x1C, object, value);
    self->mField0x0C = 0;
}

VERIFY(0x026B9B38, callVirtualAndClear026B9B38);
