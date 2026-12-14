#include "paintsplash.h"

struct Inner02260BB0 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Owner02260BB0 {
    u8 _pad0x974[0x974];
    gptr<Inner02260BB0> mInner0x974;
};

PAINTSPLASH_OFFSET(Owner02260BB0, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner02260BB0, mFunc0x64, 0x64);

static u32 callViaLinkedField0x64_02260BB0(Owner02260BB0* self)
{
    PAINTSPLASH_FUNC(0x02260BB0, u32, self);
    return gabi::call_ptr<u32>(self->mInner0x974->mFunc0x64, self);
}

VERIFY(0x02260BB0, callViaLinkedField0x64_02260BB0);
