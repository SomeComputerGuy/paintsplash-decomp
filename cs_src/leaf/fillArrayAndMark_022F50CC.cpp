#include "paintsplash.h"
#include "Class_021C74B4.h"

static constexpr u32 kZeroArg022F50CC = 0u;
static constexpr u32 kCallSize022F50CC = 0x20u;
static constexpr u32 kCallback022F50CC = 0x022F5F60u;

static void fillArrayAndMark_022F50CC(Class_021C74B4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x022F50CC, void, self, arg);
    gabi::call<void>(0x022F4EF0, self); u32 remaining = 2u; u32 cursor = gabi::ea(self) + 0x2Cu;
    do {
        u32 result = gabi::call<u32>(0x02745FEC, kZeroArg022F50CC, arg, kCallSize022F50CC, kCallback022F50CC); cursor += 4u;
        gabi::store<u32>(cursor, result); remaining--;
    } while (remaining != 0u); self->field_0x38 = arg; self->field_0x3C = 1u;
}

VERIFY(0x022F50CC, fillArrayAndMark_022F50CC);
