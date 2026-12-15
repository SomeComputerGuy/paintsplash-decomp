#include "paintsplash.h"

struct Inner0271A1D4 {
    u8 _pad0x0[0x48];
    be<u32> mBase0x48;
    u8 _pad0x4C[0x44];
    be<u8> mCount0x90;
};

struct Arg0271A1D4 {
    u8 _pad0x0[0x58];
    be<u32> mInner0x58;
};

struct Entry0271A1D4 {
    u8 _pad0x0[0x80];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(Inner0271A1D4, mBase0x48, 0x48);
PAINTSPLASH_OFFSET(Inner0271A1D4, mCount0x90, 0x90);
PAINTSPLASH_OFFSET(Arg0271A1D4, mInner0x58, 0x58);
PAINTSPLASH_OFFSET(Entry0271A1D4, mField0x80, 0x80);

static u32 findMatching_0271A1D4(u32 arg1, u32 arg2, Arg0271A1D4* arg3)
{
    PAINTSPLASH_FUNC(0x0271A1D4, u32, arg1, arg2, arg3);
    if (gabi::ea(arg3) == 0u) {
        return 0;
    }
    u32 inner = arg3->mInner0x58;
    u32 key = gabi::call<u32>(0x02720344u, arg3, arg1);
    if (inner == 0u) {
        return 0;
    }
    Inner0271A1D4* innerObj = gabi::at<Inner0271A1D4>(inner);
    u32 base = innerObj->mBase0x48;
    if (base == 0u) {
        return 0;
    }
    u32 count = innerObj->mCount0x90;
    if (count == 0u) {
        return 0;
    }
    u32 matches = 0;
    for (u32 i = 0; i < count; i++) {
        u32 entry = gabi::load<u32>(base + i * 4u);
        if (entry == 0u) {
            continue;
        }
        if ((u32)gabi::at<Entry0271A1D4>(entry)->mField0x80 != key) {
            continue;
        }
        if (matches >= arg2) {
            return entry;
        }
        matches++;
    }
    return 0;
}

VERIFY(0x0271A1D4, findMatching_0271A1D4);
