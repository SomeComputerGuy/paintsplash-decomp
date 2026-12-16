#include "paintsplash.h"

struct Object022F7928 {
    u8 _pad0xC[0xC];
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Object022F7928, mField0xC, 0xC);

static u32 readByteField0xCOf022F78A4Result_022F7928(u32 self)
{
    PAINTSPLASH_FUNC(0x022F7928, u32, self);
    u32 object = gabi::call<u32>(0x022F78A4, self);
    if (object == 0u) return 0u;
    return gabi::at<Object022F7928>(object)->mField0xC;
}

VERIFY(0x022F7928, readByteField0xCOf022F78A4Result_022F7928);
