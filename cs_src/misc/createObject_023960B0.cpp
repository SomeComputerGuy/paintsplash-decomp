#include "paintsplash.h"
#include "g_globals.h"

struct Self023960B0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self023960B0, mField0x0, 0);

static Self023960B0* createObject_023960B0(Self023960B0* self, u32 arg1, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x023960B0, Self023960B0*, self, arg1, arg2, arg3);
    if (gabi::ea(self) == 0u) {
        self = gabi::at<Self023960B0>(gabi::call<u32>(0x02413DACu, 4u));
        if (gabi::ea(self) == 0u) {
            return self;
        }
    }
    u32 global = g_100B5EC8.get(), obj = gabi::call<u32>(0x02413E40u, 0x1B0u, 4u, 0x6C697665u);
    if (obj != 0u) {
        obj = gabi::call<u32>(0x0235A194u, obj, global, arg3);
    }
    gabi::call<void>(0x02385764u, global, obj);
    self->mField0x0 = obj;
    gabi::call<void>(0x02374438u, obj, arg1);
    u32 stored = self->mField0x0;
    gabi::call<void>(0x0235A71Cu, stored, 0x500u, 0x2D0u, arg2, 0u);
    return self;
}

VERIFY(0x023960B0, createObject_023960B0);
