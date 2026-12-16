#include "paintsplash.h"

struct Inner022A7210 {
    u8 _pad0x8C[0x8C];
    be<u32> mFunc0x8C;
    u8 _pad0x94[0x94 - 0x90];
    be<u32> mFunc0x94;
};

struct Mid022A7210 {
    u8 _pad0xC[0xC];
    gptr<Inner022A7210> mInner0xC;
};

struct Self022A7210 {
    u8 _pad0xC[0xC];
    gptr<Mid022A7210> mMid0xC;
    be<u8> mField0x10;
};

PAINTSPLASH_OPAQUE(Value022A7210);

PAINTSPLASH_OFFSET(Inner022A7210, mFunc0x8C, 0x8C);
PAINTSPLASH_OFFSET(Inner022A7210, mFunc0x94, 0x94);
PAINTSPLASH_OFFSET(Mid022A7210, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(Self022A7210, mField0x10, 0x10);

static void dispatchByFlag022A7210(Self022A7210* self, Value022A7210* value, s32 flag, u32 mode)
{
    PAINTSPLASH_FUNC(0x022A7210, void, self, value, flag, mode);
    if ((mode & 0x100u) == 0 || self->mMid0xC.get() == nullptr) return;
    if (flag == 0) {
        gabi::call<void>(0x0226494C, value, 7u); u32 fn = self->mMid0xC->mInner0xC->mFunc0x94;
        gabi::call_ptr<void>(fn, self->mMid0xC.get(), value); self->mField0x10 = 0;
    } else {
        gabi::call<void>(0x0226494C, value, 0u); u32 fn = self->mMid0xC->mInner0xC->mFunc0x8C;
        gabi::call_ptr<void>(fn, self->mMid0xC.get(), value); self->mField0x10 = 1;
    }
}

VERIFY(0x022A7210, dispatchByFlag022A7210);
