#include "paintsplash.h"

struct Self02249048 {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
    be<u32> mField0x64;
};

struct Vtab02249048 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

PAINTSPLASH_OFFSET(Self02249048, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Self02249048, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Vtab02249048, mFunc0x14, 0x14);

static void callVirtual02249048(Self02249048* self)
{
    u32 fn = gabi::at<Vtab02249048>((u32)self->mField0x64)->mFunc0x14;
    gabi::call_ptr<void>(fn, gabi::at<u8>(gabi::ea(self) + 0x60u));
}

static s32 dispatchByFlags_02249048(u32 arg3, Self02249048* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02249048, s32, arg3, self, key);
    callVirtual02249048(self);
    s32 firstResult = gabi::call<s32>(0x0228C8A4u, 0xBu, key, (u32)self->mField0x60);
    if (firstResult != 0) {
        u32 firstFlags = gabi::call<u32>(0x0228553Cu, (u32)firstResult);
        if ((firstFlags & 0x22u) != 0) {
            return 1;
        }
    }
    callVirtual02249048(self);
    s32 secondResult = gabi::call<s32>(0x0228C8A4u, 0u, key, (u32)self->mField0x60);
    if (secondResult == 0) {
        return 0;
    }
    u32 flags = gabi::call<u32>(0x0228553Cu, (u32)secondResult);
    s32 thirdResult = gabi::call<s32>(0x0231FC88u, key);
    if (thirdResult == 0) {
        if ((flags & 1u) == 0) {
            return 0;
        }
        callVirtual02249048(self);
        gabi::call<void>(0x0231DC18u, key, (u32)self->mField0x60, 10u);
        return 0;
    }
    if ((flags & 4u) == 0) {
        u32 valueAddr = gabi::call<u32>(0x0231B2BCu, key);
        if ((s32)gabi::load<u32>(valueAddr) == 0) {
            return 0;
        }
        callVirtual02249048(self);
        gabi::call<void>(0x0231DE44u, key, (u32)self->mField0x60);
        return 0;
    }
    callVirtual02249048(self);
    gabi::call<void>(0x0231DE44u, key, (u32)self->mField0x60);
    return 0;
}

VERIFY(0x02249048, dispatchByFlags_02249048);
