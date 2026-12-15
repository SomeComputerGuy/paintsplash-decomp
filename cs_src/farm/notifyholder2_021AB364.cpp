#include "paintsplash.h"

struct FnHolder021AB364 {
    u8 _pad0x00[0x34];
    gfn mFunc0x34;
};

struct Obj021AB364 {
    u8 _pad0x00[0x01];
    be<u8> mField0x01;
    be<u8> mField0x02;
    u8 _pad0x03[0x01];
    gptr<FnHolder021AB364> mHolder0x04;
};

PAINTSPLASH_OFFSET(Obj021AB364, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Obj021AB364, mField0x02, 0x02);
PAINTSPLASH_OFFSET(Obj021AB364, mHolder0x04, 0x04);
PAINTSPLASH_OFFSET(FnHolder021AB364, mFunc0x34, 0x34);

static void notifyHolder021AB364(Obj021AB364* self)
{
    PAINTSPLASH_FUNC(0x021AB364, void, self);
    if (self->mField0x01.get() == 0) {
        return;
    }
    if (self->mField0x02.get() == 0) {
        u32 fn = self->mHolder0x04->mFunc0x34.get();
        gabi::call_ptr<void>(fn, self);
    }
    gabi::call<void>(0x0217AE1C, self);
}

VERIFY(0x021AB364, notifyHolder021AB364);
