#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self025A0A88);
PAINTSPLASH_OPAQUE(LockResult025A0A88);

struct Arg025A0A88 {
    u8 _pad0x40[0x40];
    gptr<LockResult025A0A88> mField0x40;
};

PAINTSPLASH_OFFSET(Arg025A0A88, mField0x40, 0x40);

static LockResult025A0A88* getLockedResult_025A0A88(Self025A0A88* self, Arg025A0A88* arg)
{
    PAINTSPLASH_FUNC(0x025A0A88, LockResult025A0A88*, self, arg);
    u32 mutexAddress = gabi::ea(self) + 0x928u;
    gabi::call<void>(0xC0004650u, mutexAddress);
    LockResult025A0A88* result = nullptr;
    if (arg != nullptr) {
        LockResult025A0A88* inner = arg->mField0x40.get();
        if (inner != nullptr) result = gabi::call<LockResult025A0A88*>(0x0233A9A8, inner);
    }
    gabi::call<void>(0xC0004658u, mutexAddress);
    return result;
}

VERIFY(0x025A0A88, getLockedResult_025A0A88);
