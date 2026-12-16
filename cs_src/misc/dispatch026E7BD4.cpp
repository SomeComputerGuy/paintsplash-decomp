#include "paintsplash.h"

struct DispatchInner026E7BD4;

struct DispatchSelf026E7BD4 {
    be<u32> mFirst0x0;
    u8 _pad0x208[0x208 - 0x4];
    gptr<DispatchInner026E7BD4> mInner0x208;
};

struct DispatchInner026E7BD4 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct DispatchLocalB026E7BD4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    be<u8> mField0x9;
};

struct DispatchLocalD026E7BD4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u8> mField0x8;
    be<u8> mField0x9;
    be<u8> mField0xA;
    be<u8> mField0xB;
};

struct DispatchLocalA026E7BD4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
};

struct DispatchLocalC026E7BD4 {
    u8 _pad0x8[0x8];
};

PAINTSPLASH_OFFSET(DispatchSelf026E7BD4, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(DispatchSelf026E7BD4, mInner0x208, 0x208);
PAINTSPLASH_OFFSET(DispatchInner026E7BD4, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchLocalB026E7BD4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DispatchLocalB026E7BD4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchLocalB026E7BD4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DispatchLocalB026E7BD4, mField0x9, 0x9);
PAINTSPLASH_OFFSET(DispatchLocalD026E7BD4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DispatchLocalD026E7BD4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DispatchLocalD026E7BD4, mField0x9, 0x9);
PAINTSPLASH_OFFSET(DispatchLocalD026E7BD4, mField0xA, 0xA);
PAINTSPLASH_OFFSET(DispatchLocalD026E7BD4, mField0xB, 0xB);
PAINTSPLASH_OFFSET(DispatchLocalA026E7BD4, mField0x0, 0x0);

static u32 dispatch026E7BD4(DispatchSelf026E7BD4* self, s32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x026E7BD4, u32, self, arg2, arg3);
    if (arg2 == -1) {
        return gabi::ea(self);
    }
    gabi::Local<DispatchLocalA026E7BD4> localA;
    u32 result = gabi::call<u32>(0x026D1150, self->mFirst0x0.get(), (u32)arg2, localA.get());
    if (result == 0) {
        return result;
    }
    gabi::Local<DispatchLocalB026E7BD4> localB;
    result = gabi::call<u32>(0x026D1D9C, self->mFirst0x0.get(), (u32)arg2, localB.get());
    if (result == 0) {
        return result;
    }
    result = gabi::call_ptr<u32>(self->mInner0x208->mFunc0x24.get(), self, localA->mField0x0.get());
    if (result == 0) {
        return result;
    }
    gabi::Local<DispatchLocalC026E7BD4> localC;
    gabi::call<u32>(0x026F4978, localC.get(), result);
    gabi::Local<DispatchLocalD026E7BD4> localD;
    result = gabi::call<u32>(0x026FAA20, localC.get(), localD.get(), localB->mField0x0.get(), 0u);
    if (result == 0) {
        return result;
    }
    return gabi::call<u32>(0x026E7914, self, localD->mField0x0.get(), arg3);
}

VERIFY(0x026E7BD4, dispatch026E7BD4);
