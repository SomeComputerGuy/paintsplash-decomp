#include "paintsplash.h"

struct Self023028B8 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self023028B8, mField0x48, 0x48);

static u32 clearField0x48AfterCalls_023028B8(Self023028B8* self)
{
    PAINTSPLASH_FUNC(0x023028B8, u32, self);
    if (self->mField0x48 != 0) {
        gabi::call<void>(0x022F4F68, self->mField0x48.get());
        gabi::call<void>(0x022F4EF0, self->mField0x48.get());
        gabi::call<void>(0x02377884, self->mField0x48.get());
        self->mField0x48 = 0;
    }
    return gabi::call<u32>(0x022F84B4, self);
}

VERIFY(0x023028B8, clearField0x48AfterCalls_023028B8);
