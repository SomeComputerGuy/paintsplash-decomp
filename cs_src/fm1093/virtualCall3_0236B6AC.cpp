#include "paintsplash.h"

struct Inner0236B6AC {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
};

struct Target0236B6AC {
    u8 _pad0x1C[0x1C];
    gptr<Inner0236B6AC> mVtable0x1C;
};

struct Holder0236B6AC {
    u8 _pad0x10[0x10];
    gptr<Target0236B6AC> mTarget0x10;
};

PAINTSPLASH_OFFSET(Inner0236B6AC, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Target0236B6AC, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder0236B6AC, mTarget0x10, 0x10);

static u32 virtualCall30236B6AC(Holder0236B6AC* self)
{
    PAINTSPLASH_FUNC(0x0236B6AC, u32, self);
    Target0236B6AC* target = self->mTarget0x10.get();
    if (target == nullptr) {
        return 0u;
    }
    u32 func = target->mVtable0x1C->mFunc0xC;
    return gabi::call_ptr<u32>(func, target, 3u);
}

VERIFY(0x0236B6AC, virtualCall30236B6AC);
