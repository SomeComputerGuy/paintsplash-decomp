#include "paintsplash.h"

struct Self0269F318 {
    u8 _pad0xC[0xc];
    be<u8> mCount;
};

PAINTSPLASH_OFFSET(Self0269F318, mCount, 0xc);

static void apply0269F318(Self0269F318* self, u32 dest, u32 src, f32 param)
{
    PAINTSPLASH_FUNC(0x0269F318, void, self, dest, src, param);
    u32 count = self->mCount;
    if (count == 0) {
        return;
    }
    u32 selfAddr = gabi::ea(self);
    u32 entryBase = selfAddr + 0x1c;
    u32 cumulative = 0;
    do {
        u32 entryOffset = gabi::load<u32>(entryBase);
        u32 entry = entryOffset != 0 ? entryBase + entryOffset : 0;
        u32 callTarget = entry + cumulative;
        u32 destOffset = gabi::load<u32>(callTarget + 4);
        f32 result = gabi::call<f32>(0x0269E848, callTarget, src, param);
        gabi::store<f32>(dest + destOffset, result);
        --count, cumulative += 0x24, src += 0xC;
    } while (count != 0);
}

VERIFY(0x0269F318, apply0269F318);
