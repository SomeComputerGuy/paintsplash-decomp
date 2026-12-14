#include "paintsplash.h"

struct Object0230F3E4 {
    u8 _pad0xC[0xC];
    be<u32> mKind0xC;
};

PAINTSPLASH_OFFSET(Object0230F3E4, mKind0xC, 0xC);

static void dispatchOnKind0xC_0230F3E4(Object0230F3E4* self)
{
    PAINTSPLASH_FUNC(0x0230F3E4, void, self);
    u32 kind = self->mKind0xC;
    if (kind == 0u)
        return gabi::call<void>(0x0230F044, self);
    if (kind == 1u)
        return gabi::call<void>(0x0230F050, self);
    if (kind == 2u)
        return gabi::call<void>(0x0230F22C, self);
    if (kind == 3u)
        return gabi::call<void>(0x0230F328, self);
}

VERIFY(0x0230F3E4, dispatchOnKind0xC_0230F3E4);
