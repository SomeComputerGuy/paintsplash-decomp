#include "paintsplash.h"

struct Self0237F88C {
    u8 _pad0x00[0x54];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Self0237F88C, mField0x54, 0x54);

static void setFieldAndForward_0237F88C(Self0237F88C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0237F88C, void, self, argument);
    if (self == nullptr)
        return;
    self->mField0x54 = 0x1003C360u;
    gabi::call<void>(0x0237F83C, self);
    if ((argument & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237F88C, setFieldAndForward_0237F88C);
