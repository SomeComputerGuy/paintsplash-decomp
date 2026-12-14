#include "paintsplash.h"

struct ByteObject02265A88 {
    be<u8> mField0x0;
};

struct ObjectWithByteAt182265A88 {
    u8 _pad0x18[0x18];
    be<u8> mField0x18;
};

struct Object02265A88 {
    u8 _pad0x3B0[0x3B0];
    gptr<ObjectWithByteAt182265A88> mFirst0x3B0;
    gptr<ByteObject02265A88> mSecond0x3B4;
};

PAINTSPLASH_OFFSET(ObjectWithByteAt182265A88, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02265A88, mFirst0x3B0, 0x3B0);
PAINTSPLASH_OFFSET(Object02265A88, mSecond0x3B4, 0x3B4);

static void clearLinkedBytes_02265A88(Object02265A88* self)
{
    PAINTSPLASH_FUNC(0x02265A88, void, self);
    if (self->mSecond0x3B4.get() != nullptr)
        self->mSecond0x3B4->mField0x0 = 0u;
    if (self->mFirst0x3B0.get() == nullptr)
        return;
    self->mFirst0x3B0->mField0x18 = 0u;
}

VERIFY(0x02265A88, clearLinkedBytes_02265A88);
