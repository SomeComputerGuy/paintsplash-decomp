#include "paintsplash.h"

struct Table0214E398 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

PAINTSPLASH_OFFSET(Table0214E398, mFunc0x10C, 0x10C);

struct Inner0214E398 {
    u8 _pad0x974[0x974];
    gptr<Table0214E398> mTable0x974;
};

PAINTSPLASH_OFFSET(Inner0214E398, mTable0x974, 0x974);

struct Object0214E398 {
    u8 _pad0x2EC[0x2EC];
    gptr<Inner0214E398> mInner0x2EC;
};

PAINTSPLASH_OFFSET(Object0214E398, mInner0x2EC, 0x2EC);

static u32 dispatchVirtual0x10CWithZeroArg_0214E398(Object0214E398* self, u32 argument1, u32 argument2)
{
    PAINTSPLASH_FUNC(0x0214E398, u32, self, argument1, argument2);
    Inner0214E398* inner = self->mInner0x2EC;
    if (inner == nullptr) {
        return 0u;
    }
    u32 target = inner->mTable0x974->mFunc0x10C;
    return gabi::call_ptr<u32>(target, inner, argument1, argument2, 0u);
}

VERIFY(0x0214E398, dispatchVirtual0x10CWithZeroArg_0214E398);
