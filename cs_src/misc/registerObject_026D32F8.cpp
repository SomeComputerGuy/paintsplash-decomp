#include "paintsplash.h"

struct Object026D32F8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct StoredWord026D32F8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object026D32F8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(StoredWord026D32F8, mField0x0, 0x0);

static u32 registerObject026D32F8(Object026D32F8* self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026D32F8, u32, self, arg2, arg3, arg4);
    gabi::FrameLocal<StoredWord026D32F8> stored(8u);
    stored->mField0x0 = arg3;
    if (gabi::call<u32>(0x026D3244, self, arg2, stored.get(), arg3 + arg4) == 0) {
        return 0;
    }
    u32 inner = gabi::call<u32>(0x026D00DC, gabi::ea(self) + 0xCu, arg2);
    u32 created = gabi::call<u32>(0x026D2DC4);
    u32 registered = gabi::call<u32>(0x026D3178, created, 0x14u);
    gabi::store<u32>(registered + 0x10u, gabi::ea(self));
    gabi::store<u32>(registered + 0x4u, 0x4Au);
    gabi::call<void>(0x026D2EC4, created, registered);
    return 1;
}

VERIFY(0x026D32F8, registerObject026D32F8);
