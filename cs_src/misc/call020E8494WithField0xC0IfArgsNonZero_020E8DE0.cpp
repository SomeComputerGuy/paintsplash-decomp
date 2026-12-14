#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self020E8DE0);

struct Source020E8DE0 {
    u8 _pad0xC0[0xC0];
    be<u32> mField0xC0;
};

PAINTSPLASH_OFFSET(Source020E8DE0, mField0xC0, 0xC0);

static void call020E8494WithField0xC0IfArgsNonZero_020E8DE0(Self020E8DE0* self, u32 argument, Source020E8DE0* source)
{
    PAINTSPLASH_FUNC(0x020E8DE0, void, self, argument, source);
    if (argument == 0u) {
        return;
    }
    if (source == nullptr) {
        return;
    }
    u32 value = source->mField0xC0;
    if (value == 0u) {
        return;
    }
    gabi::call<void>(0x020E8494, self, argument, value);
}

VERIFY(0x020E8DE0, call020E8494WithField0xC0IfArgsNonZero_020E8DE0);
