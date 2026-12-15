#include "paintsplash.h"

struct Vtable02286F80 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Inner02286F80 {
    gptr<Vtable02286F80> mVtable;
};

struct Object02286F80 {
    u8 _pad0x54[0x54];
    gptr<Inner02286F80> mInner0x54;
};

PAINTSPLASH_OFFSET(Vtable02286F80, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02286F80, mInner0x54, 0x54);

static u32 callVirtualIfInit_02286F80(Object02286F80* self, u8* arg)
{
    PAINTSPLASH_FUNC(0x02286F80, u32, self, arg);
    if (gabi::call<u32>(0x02286F30, gabi::at<u8>(gabi::ea(self) + 0x44u), arg) == 0) return 0u;
    u32 function = self->mInner0x54->mVtable->mFunc0x2C;
    return gabi::call_ptr<u32>(function, self->mInner0x54.get(), self, arg);
}

VERIFY(0x02286F80, callVirtualIfInit_02286F80);
