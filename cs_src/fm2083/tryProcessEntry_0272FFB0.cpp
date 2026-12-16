#include "paintsplash.h"

struct Self0272FFB0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u8> mField0x10;
    u8 _pad0x11[3];
    be<u32> mField0x14;
};

struct Local0272FFB0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self0272FFB0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0272FFB0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self0272FFB0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Local0272FFB0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Local0272FFB0, mField0x4, 0x4);

static s32 tryProcessEntry_0272FFB0(Self0272FFB0* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0272FFB0, s32, self, arg4, arg5);
    if ((s32)arg4 == 0)
        return -1;
    s32 result = gabi::call<s32>(0x0270A4E4, self, arg4, arg5);
    if (result != 0)
        return result;
    if ((s32)(u8)self->mField0x10 != 0)
        return 0;
    gabi::FrameLocal<Local0272FFB0> local(sizeof(Local0272FFB0));
    result = gabi::call<s32>(0x0272FE14, self, &local->mField0x0, 4u, arg4);
    if (result != 0)
        return result;
    result = gabi::call<s32>(0x0272FE14, self, reinterpret_cast<u8*>(self) + 0x34, 4u, arg4);
    if (result != 0)
        return result;
    result = gabi::call<s32>(0x0272FE14, self, reinterpret_cast<u8*>(self) + 0x30, 4u, arg4);
    if (result != 0)
        return result;
    Pair32 reached = gabi::call<Pair32>(0x0272FBC4, arg4, (self->mField0x10 = 1, (u32)self->mField0x14 + (u32)self->mField0x8), 1u);
    if ((s32)reached.r4 == -1) {
        gabi::call<Pair32>(0x0272FBC4, arg4, 0u, 3u);
    }
    return 0;
}

VERIFY(0x0272FFB0, tryProcessEntry_0272FFB0);
