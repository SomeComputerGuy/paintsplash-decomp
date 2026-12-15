#include "paintsplash.h"

struct Vtable0201C8C8 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Self0201C8C8 {
    gptr<Vtable0201C8C8> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable0201C8C8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self0201C8C8, mVtable0x0, 0x0);

static u32 callVirtual0x1CAndCheckResult_0201C8C8(Self0201C8C8* self)
{
    PAINTSPLASH_FUNC(0x0201C8C8, u32, self);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x1C, self);
    if (result != 0)
        return gabi::call<u32>(0x0211E43C, result);
    return result;
}

VERIFY(0x0201C8C8, callVirtual0x1CAndCheckResult_0201C8C8);
