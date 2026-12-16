#include "paintsplash.h"

struct Self022F6FC0 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Self022F6FC0, mField0x00, 0x00);

static void forwardIfFieldSet_022F6FC0(Self022F6FC0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F6FC0, void, self, argument);
    if (self == nullptr)
        return;
    gabi::call<void>(0x022F6F48, self->mField0x00.get(), 3u);
    if ((argument & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F6FC0, forwardIfFieldSet_022F6FC0);
