#include "paintsplash.h"

struct Vtable020FA94C {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
    u8 _pad0x30[0x04];
    be<u32> mFunc0x34;
};

struct Object020FA94C {
    gptr<Vtable020FA94C> mVtable0x00;
    u8 _pad0x04[0x04];
    be<u8> mField0x08;
};

PAINTSPLASH_OFFSET(Vtable020FA94C, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Vtable020FA94C, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Object020FA94C, mVtable0x00, 0x00);
PAINTSPLASH_OFFSET(Object020FA94C, mField0x08, 0x08);

static void notifyObject020FA94C(Object020FA94C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020FA94C, void, self, value);
    gabi::call_ptr<void>(self->mVtable0x00->mFunc0x2C.get(), self);
    self->mField0x08 = (u8)value;
    gabi::call_ptr<void>(self->mVtable0x00->mFunc0x34.get(), self);
}

VERIFY(0x020FA94C, notifyObject020FA94C);
