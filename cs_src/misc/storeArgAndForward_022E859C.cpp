#include "paintsplash.h"

struct StoreArgAndForward022E859CArg {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(StoreArgAndForward022E859CArg, mField0x8, 0x8);

struct StoreArgAndForward022E859CObj {
    u8 _pad0x978[0x978];
    gptr<StoreArgAndForward022E859CArg> mField0x978;
};

PAINTSPLASH_OFFSET(StoreArgAndForward022E859CObj, mField0x978, 0x978);

static u32 storeArgAndForward022E859C(StoreArgAndForward022E859CObj* self, StoreArgAndForward022E859CArg* arg)
{
    PAINTSPLASH_FUNC(0x022E859C, u32, self, arg);
    self->mField0x978 = arg;
    return gabi::call<u32>(0x022605FC, self, (u32)arg->mField0x8);
}
VERIFY(0x022E859C, storeArgAndForward022E859C);
