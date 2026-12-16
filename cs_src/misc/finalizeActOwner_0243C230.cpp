#include "paintsplash.h"

struct ActOwner0243C230 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xB20[0xB20 - 0xC];
    be<u32> mPair0xB20[2];
    u8 _pad0xB2C[0xB2C - 0xB28];
    be<u32> mHook0xB2C;
};

struct HookTable0243C230 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

PAINTSPLASH_OFFSET(ActOwner0243C230, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ActOwner0243C230, mPair0xB20, 0xB20);
PAINTSPLASH_OFFSET(ActOwner0243C230, mHook0xB2C, 0xB2C);
PAINTSPLASH_OFFSET(HookTable0243C230, mFunc0x24, 0x24);

static void finalizeActOwner_0243C230(ActOwner0243C230* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0243C230, void, self, arg4);
    if (self == nullptr) {
        return;
    }
    u32 pairAddr = gabi::ea(&self->mPair0xB20[0]);
    u32 resolved = gabi::call<u32>(0x02414A40, pairAddr);
    if ((s32)resolved != 0) {
        gabi::call<void>(0x025E1E1C, resolved);
    }
    u32 hook = (self->mPair0xB20[0] = 0, self->mPair0xB20[1] = 0, self->mHook0xB2C.get());
    if ((s32)hook != 0) {
        u32 table = gabi::load<u32>(hook + 4u);
        u32 fn = gabi::at<HookTable0243C230>(table)->mFunc0x24;
        gabi::call_ptr<void>(fn, hook, 3u);
    }
    u32 global = gabi::load<u32>(0x100B5F34u);
    u32 started = gabi::call<u32>(0x025DFA0C, global, self->mField0x8.get());
    if ((s32)started == 0) {
        u32 finalized = gabi::call<u32>(0x0243C1F0, self);
        if ((s32)finalized != 0) {
            u32 globalAgain = gabi::load<u32>(0x100B5F34u);
            gabi::call<void>(0x025DFB10, globalAgain, self->mField0x8.get());
        }
    }
    gabi::call<void>(0xC0005388);
    if ((arg4 & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0243C230, finalizeActOwner_0243C230);
