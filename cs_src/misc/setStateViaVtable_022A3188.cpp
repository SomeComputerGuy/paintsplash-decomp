#include "paintsplash.h"

struct Vtable022A3188 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Object022A3188 {
    be<u32> mField0x0;
    u8 _pad0x8[0x8];
    gptr<Vtable022A3188> mVtable0xC;
    u8 _pad0x20[0x20];
    be<u8> mState0x30;
    u8 _pad0x247[0x247];
    be<u32> mField0x278;
};

PAINTSPLASH_OFFSET(Vtable022A3188, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Object022A3188, mField0x0, 0);
PAINTSPLASH_OFFSET(Object022A3188, mVtable0xC, 0xC);
PAINTSPLASH_OFFSET(Object022A3188, mState0x30, 0x30);
PAINTSPLASH_OFFSET(Object022A3188, mField0x278, 0x278);

static void setStateViaVtable_022A3188(Object022A3188* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A3188, void, self, value);
    if (self->mState0x30.get() != 0 && (s32)value == 0) {
        u32 result = gabi::call_ptr<u32>(self->mVtable0xC->mFunc0x34.get(), self);
        if ((s32)result != 0) {
            gabi::call<void>(0x022A21CC, gabi::at<Object022A3188>(gabi::ea(self) + 0x278u), self->mField0x0.get());
        }
    }
    self->mState0x30 = (u8)value;
}

VERIFY(0x022A3188, setStateViaVtable_022A3188);
