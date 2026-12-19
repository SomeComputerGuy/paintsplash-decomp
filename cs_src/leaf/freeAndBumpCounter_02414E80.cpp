#include "paintsplash.h"
#include "Class_02414E80.h"

static void freeAndBumpCounter_02414E80(Class_02414E80* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02414E80, void, self, value);
    gabi::call<void>(0xC0004578u, self->mBlock0x00.get());
    u32 shift = self->mShift0x34.get();
    u32 index = (shift & 0x20u) ? 0u : (value - self->mBase0x3C.get()) >> (shift & 31u);
    u32 counterAddress = self->mCounters0x40.get() + ((index << 2) & ~3u);
    gabi::store<u32>(counterAddress, gabi::load<u32>(counterAddress) + 1u);
}

VERIFY(0x02414E80, freeAndBumpCounter_02414E80);
