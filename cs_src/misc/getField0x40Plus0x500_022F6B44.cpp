#include "paintsplash.h"

struct GetField0x40Plus0x500022F6B44Obj {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(GetField0x40Plus0x500022F6B44Obj, mField0x40, 0x40);

static u32 getField0x40Plus0x500022F6B44(GetField0x40Plus0x500022F6B44Obj* self)
{
    PAINTSPLASH_FUNC(0x022F6B44, u32, self);
    return self->mField0x40 + 0x500u;
}
VERIFY(0x022F6B44, getField0x40Plus0x500022F6B44);
