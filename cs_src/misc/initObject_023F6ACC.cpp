#include "paintsplash.h"


struct Local023F6ACC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Self023F6ACC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u8> mField0x14;
    be<u8> mField0x15;
};

PAINTSPLASH_OFFSET(Self023F6ACC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self023F6ACC, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self023F6ACC, mField0x15, 0x15);

static u32 initObject_023F6ACC(Self023F6ACC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023F6ACC, u32, self, value);
    if (value == 0) {
        return gabi::call<u32>(0x023F6A5C, self);
    }
    gabi::Local<Local023F6ACC> local;
    self->mField0x10 = value;
    gabi::call<void>(0x02267178, local.get(), value);
    u32 result = gabi::call<u32>(0x0226DCAC, self, local.get());
    self->mField0x15 = 1, self->mField0x14 = 1;
    return result;
}

VERIFY(0x023F6ACC, initObject_023F6ACC);
