#include "paintsplash.h"

struct Vtable02158D28 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
    u8 _pad0x24[0x24 - 0x18];
    be<u32> mFunc0x24;
};

struct Sub02158D28 {
    u8 _pad0x4[4];
    gptr<Vtable02158D28> mVtable0x4;
};

struct Self02158D28 {
    u8 _pad0x9[9];
    be<u8> mField0x9;
    u8 _pad0x18[0x18 - 0xA];
    gptr<Sub02158D28> mSub0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Vtable02158D28, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Vtable02158D28, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Sub02158D28, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Self02158D28, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Self02158D28, mSub0x18, 0x18);
PAINTSPLASH_OFFSET(Self02158D28, mField0x1C, 0x1C);

static u32 cleanUpAndCall02158D28(Self02158D28* self)
{
    PAINTSPLASH_FUNC(0x02158D28, u32, self);
    if (self->mField0x9 != 0) {
        Sub02158D28* sub = self->mSub0x18.get();
        if (sub != nullptr) {
            gabi::call_ptr<void>(sub->mVtable0x4->mFunc0x24, sub);
            sub = self->mSub0x18.get();
            if (sub != nullptr) gabi::call_ptr<void>(sub->mVtable0x4->mFunc0x14, sub, 3u);
            self->mSub0x18 = nullptr;
        }
        if (self->mField0x1C != 0) {
            gabi::call<void>(0x022CB014, (u32)self->mField0x1C, 3u);
            self->mField0x1C = 0;
        }
        gabi::call<u32>(0x02158D18, self);
        return gabi::call<u32>(0x02130294, gabi::at<u8>(gabi::ea(self) + 8u));
    }
    return gabi::ea(self);
}

VERIFY(0x02158D28, cleanUpAndCall02158D28);
