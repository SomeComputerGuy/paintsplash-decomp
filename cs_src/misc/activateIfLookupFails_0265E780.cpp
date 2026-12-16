#include "paintsplash.h"

struct Self0265E780 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x5A[0x5A - 0x34];
    be<u8> mActive0x5A;
};

struct Local0265E780 {
    u8 _pad0x18[0x18];
};

PAINTSPLASH_OFFSET(Self0265E780, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self0265E780, mActive0x5A, 0x5A);

static void activateIfLookupFails_0265E780(Self0265E780* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0265E780, void, self, param);
    u32 result = gabi::call<u32>(0x0264DB5C, self->mField0x30.get());
    if (result == 0) {
        self->mActive0x5A = 1;
        gabi::FrameLocal<Local0265E780> local(8u & ~3u);
        u32 prepared = gabi::call<u32>(0x02676304, local.get(), 9u);
        gabi::call<void>(0x026764C4, param, prepared, 0u);
        gabi::call<void>(0x02676360, local.get(), 2u);
    }
}

VERIFY(0x0265E780, activateIfLookupFails_0265E780);
