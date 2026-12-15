#include "paintsplash.h"

struct Target020510CC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u16> mField0x18;
    u8 _pad0x1A[0x6];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct Object020510CC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Target020510CC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Target020510CC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Target020510CC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Target020510CC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Target020510CC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object020510CC, mField0x30, 0x30);

static void storeFields_020510CC(Object020510CC* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x020510CC, void, self, arg4, arg5);
    if ((s32)gabi::call<u32>(0x02050AE8, self) < 0) {
        return;
    }
    gabi::at<Target020510CC>(self->mField0x30.get())->mField0x8 = 0x39, gabi::at<Target020510CC>(self->mField0x30.get())->mField0x20 = 1, gabi::at<Target020510CC>(self->mField0x30.get())->mField0x24 = 0, gabi::at<Target020510CC>(self->mField0x30.get())->mField0x18 = (u16)arg4, gabi::at<Target020510CC>(self->mField0x30.get())->mField0x10 = arg5;
}

VERIFY(0x020510CC, storeFields_020510CC);
