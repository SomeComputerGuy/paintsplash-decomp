#include "paintsplash.h"

struct Obj022F8440 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
    u8 _pad0x28[0x14];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj022F8440, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj022F8440, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj022F8440, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Obj022F8440, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Obj022F8440, mField0x44, 0x44);

static u32 initializeBuffer_022F8440(Obj022F8440* self, u32 size)
{
    PAINTSPLASH_FUNC(0x022F8440, u32, self, size);
    self->mField0x40 = size, self->mField0x3C = size << 1, self->mField0x20 = 0, self->mField0x24 = 0;
    u32 allocated = gabi::call<u32>(0x02413F0C, size);
    self->mField0x44 = allocated;
    return gabi::call<u32>(0xC0004898, allocated, 1, size);
}

VERIFY(0x022F8440, initializeBuffer_022F8440);
