#include "paintsplash.h"

struct Self0228C3B0 {
    u8 _opaque;
};

struct Inner0228C3B0 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Inner0228C3B0, mField0x24, 0x24);

static void updateInnerFlags0228C3B0(Self0228C3B0* self, Self0228C3B0* arg)
{
    PAINTSPLASH_FUNC(0x0228C3B0, void, self, arg);
    Inner0228C3B0* inner = gabi::call<Inner0228C3B0*>(0x0225B5D8, arg);
    u32 flags = inner->mField0x24;
    if (self != nullptr) {
        if ((flags & 0x10000u) != 0) {
            flags = (flags & 0xFFFDFFFFu | 0x10000u) & 0xFFFBFFFFu;
        } else {
            flags = (flags | 0x30000u) & 0xFFFBFFFFu;
        }
    } else {
        if ((flags & 0x10000u) != 0) {
            flags = (flags | 0x40000u) & 0xFFFDFFFFu & 0xFFFEFFFFu;
        } else {
            flags &= 0xFFF8FFFFu;
        }
    }
    inner->mField0x24 = flags;
}

VERIFY(0x0228C3B0, updateInnerFlags0228C3B0);
