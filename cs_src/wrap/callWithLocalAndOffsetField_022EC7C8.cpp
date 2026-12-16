#include "paintsplash.h"

struct LocalObject022EC7C8 {
    u8 _pad0x10[0x10];
};

PAINTSPLASH_SIZE(LocalObject022EC7C8, 0x10);

static u32 callWithLocalAndOffsetField_022EC7C8(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022EC7C8, u32, self, arg4);
    gabi::Local<LocalObject022EC7C8> local;
    gabi::call<void>(0x02250B0C, local.get(), self + 0x0Cu, arg4);
    return gabi::call<u32>(0x0226DBCC, local.get());
}

VERIFY(0x022EC7C8, callWithLocalAndOffsetField_022EC7C8);
