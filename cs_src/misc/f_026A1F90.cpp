#include "paintsplash.h"

struct Self026A1F90 {
    u8 _pad0xA[0xa];
    be<u8> mCount;
};

PAINTSPLASH_OFFSET(Self026A1F90, mCount, 0xa);

static void apply026A1F90(Self026A1F90* self, u32 dest, u32 src, f32 param)
{
    PAINTSPLASH_FUNC(0x026A1F90, void, self, dest, src, param);
    u32 count = self->mCount;
    if (count == 0) {
        return;
    }
    u32 selfAddr = gabi::ea(self);
    u32 entryBase = selfAddr + 0x10;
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

VERIFY(0x026A1F90, apply026A1F90);
