#include "paintsplash.h"

struct Self022F51D0 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};
PAINTSPLASH_OFFSET(Self022F51D0, mField0x48, 0x48);

static void callThenStore022F51D0(Self022F51D0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F51D0, void, self, argument);
    gabi::call<void>(0x022F4F68, self);
    self->mField0x48 = argument;
}

VERIFY(0x022F51D0, callThenStore022F51D0);
