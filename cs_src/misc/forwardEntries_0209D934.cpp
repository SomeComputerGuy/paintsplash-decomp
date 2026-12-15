#include "paintsplash.h"

struct Descriptor0209D934 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    u8 _pad0x44[0x8];
    be<u32> mBase0x4C;
    be<u32> mCount0x50;
};

PAINTSPLASH_OFFSET(Descriptor0209D934, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Descriptor0209D934, mBase0x4C, 0x4C);
PAINTSPLASH_OFFSET(Descriptor0209D934, mCount0x50, 0x50);

static void forwardEntries_0209D934(u32 first, u32 second, Descriptor0209D934* descriptor)
{
    PAINTSPLASH_FUNC(0x0209D934, void, first, second, descriptor);
    gabi::call<void>(0x0209D604, first, second, (u32)descriptor->mField0x40);
    u32 count = 0u;
    if (count == (u32)descriptor->mCount0x50) return;
    u32 offset = 0u;
    do {
        u32 entry = (u32)descriptor->mBase0x4C + offset;
        gabi::call<void>(0x0209D604, first, second, gabi::load<u32>(entry + 4u));
        count += 1u, offset += 0x10u;
    } while (count < (u32)descriptor->mCount0x50);
}

VERIFY(0x0209D934, forwardEntries_0209D934);
