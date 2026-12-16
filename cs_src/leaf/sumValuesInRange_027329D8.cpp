#include "paintsplash.h"

struct SelfObject027329D8 {
    u8 _pad0xA0[0xA0];
    be<u32> mBase0xA0;
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(SelfObject027329D8, mBase0xA0, 0xA0);
PAINTSPLASH_OFFSET(SelfObject027329D8, mField0xA4, 0xA4);
PAINTSPLASH_OPAQUE(Object027329D8);

static u32 sumValuesInRange_027329D8(SelfObject027329D8* self, s32 second, s32 third)
{
    PAINTSPLASH_FUNC(0x027329D8, u32, self, second, third);
    s32 endIndex = second;
    s32 lastArgument = third;
    u32 total = 0u;
    if (second == -1) {
        u32 field = self->mField0xA4.get();
        lastArgument = -1;
        endIndex = (s32)(field - 1u);
    }
    s32 found = gabi::call<s32>(0x0270A7C0, (u32)endIndex, 0u, self->mField0xA4.get());
    if (found != 0) return total;
    u32 index = (u32)found;
    u32 base = self->mBase0xA0.get();
    if (index < (u32)endIndex) {
        for (;;) {
            u32 maskedIndex = ((index << 2) | (index >> 30)) & ~3u;
            u32 entry = gabi::load<u32>(base + maskedIndex);
            total = total + gabi::call<u32>(0x0273546C, entry, 0xFFFFFFFFu);
            index = index + 1u; base = self->mBase0xA0.get(); if (!(index < (u32)endIndex)) break;
        }
    }
    u32 maskedEnd = (((u32)endIndex << 2) | ((u32)endIndex >> 30)) & ~3u;
    u32 lastEntry = gabi::load<u32>(base + maskedEnd);
    total = total + gabi::call<u32>(0x0273546C, lastEntry, (u32)lastArgument);
    return total;
}

VERIFY(0x027329D8, sumValuesInRange_027329D8);
