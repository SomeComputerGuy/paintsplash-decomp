#include "paintsplash.h"
#include "Class_10043DD8.h"

static void freeAndBumpCounter_02414DFC(Class_10043DD8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02414DFC, void, self, value);
    gabi::call<void>(0xC0004578u, self->field_0x0.get());
    u32 shift = self->field_0x34.get();
    u32 index = (shift & 0x20u) ? 0u : (value - self->field_0x3C.get()) >> (shift & 31u);
    u32 counterAddress = self->field_0x40.get() + ((index << 2) & ~3u);
    gabi::store<u32>(counterAddress, gabi::load<u32>(counterAddress) + 1u);
}

VERIFY(0x02414DFC, freeAndBumpCounter_02414DFC);
