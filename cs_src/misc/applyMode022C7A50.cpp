#include "paintsplash.h"

struct Flags022C7A50 {
    u8 _pad0x20[0x20];
    be<u32> mFlags0x20;
};

struct ModeInner022C7A50 {
    u8 _pad0x14[0x14];
    be<u32> mMode0x14;
};

struct ModeOuter022C7A50 {
    u8 _pad0x8[0x8];
    gptr<ModeInner022C7A50> mInner0x8;
};

PAINTSPLASH_OFFSET(Flags022C7A50, mFlags0x20, 0x20);
PAINTSPLASH_OFFSET(ModeInner022C7A50, mMode0x14, 0x14);
PAINTSPLASH_OFFSET(ModeOuter022C7A50, mInner0x8, 0x8);

static void applyMode022C7A50(u32 unused, u32 arg)
{
    PAINTSPLASH_FUNC(0x022C7A50, void, unused, arg);
    gabi::call<void>(0x022C71F8, unused, arg);
    gabi::at<Flags022C7A50>(gabi::call<u32>(0x0225B5D8, arg))->mFlags0x20 |= 0x00010000u;
    u32 mode = gabi::at<ModeOuter022C7A50>(gabi::call<u32>(0x022C4B38, arg))->mInner0x8->mMode0x14;
    if (mode == 0) {
        gabi::at<Flags022C7A50>(gabi::call<u32>(0x0225B5D8, arg))->mFlags0x20 |= 0x00100000u;
    } else if (mode == 1) {
        gabi::at<Flags022C7A50>(gabi::call<u32>(0x0225B5D8, arg))->mFlags0x20 |= 0x08000000u;
    } else if (mode == 2) {
        gabi::at<Flags022C7A50>(gabi::call<u32>(0x0225B5D8, arg))->mFlags0x20 |= 0x00040000u;
    }
}

VERIFY(0x022C7A50, applyMode022C7A50);
