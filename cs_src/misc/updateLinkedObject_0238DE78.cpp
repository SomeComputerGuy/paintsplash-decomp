#include "paintsplash.h"

struct LinkedObjectHolder0238DE78 {
    u8 _pad0x6C[0x6C];
    be<u32> mField0x6C;
    u8 _pad0x78[8];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(LinkedObjectHolder0238DE78, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(LinkedObjectHolder0238DE78, mField0x78, 0x78);

static u32 updateLinkedObject_0238DE78(LinkedObjectHolder0238DE78* self)
{
    PAINTSPLASH_FUNC(0x0238DE78, u32, self);
    u32 field0x6C = self->mField0x6C;
    gabi::call<void>(0x0238098C, field0x6C);
    u32 linked = self->mField0x78;
    if ((s32)linked == 0) {
        return linked;
    }
    return gabi::call<u32>(0x023585E0, linked);
}

VERIFY(0x0238DE78, updateLinkedObject_0238DE78);
