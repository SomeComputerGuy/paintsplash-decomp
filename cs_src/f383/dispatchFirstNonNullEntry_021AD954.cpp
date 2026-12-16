#include "paintsplash.h"

struct Holder021AD954 {
    u8 _pad0x34[0x34];
    gfn mField0x34;
};

struct Resolved021AD954 {
    u8 _pad0x4[0x4];
    gptr<Holder021AD954> mField0x4;
};

struct Self021AD954 {
    u8 _pad0x3414[0x3414];
    be<s32> mField0x3414;
};

PAINTSPLASH_OFFSET(Holder021AD954, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Resolved021AD954, mField0x4, 4);
PAINTSPLASH_OFFSET(Self021AD954, mField0x3414, 0x3414);

static u32 dispatchFirstNonNullEntry_021AD954(Self021AD954* self)
{
    PAINTSPLASH_FUNC(0x021AD954, u32, self);
    s32 count = self->mField0x3414; if (!(0 < count)) return 1u; u32 base = gabi::ea(self) + 0x2BB4u; u32 offset = 0u; s32 index = 0;
    for (;;) { u32 entry = *gabi::at<be<u32>>(base + offset); if (entry != 0u) { Resolved021AD954* resolved = gabi::call<Resolved021AD954*>(0x021349C0, entry); u32 function = resolved->mField0x4->mField0x34.get(); u32 dispatched = gabi::call_ptr<u32>(function, resolved); if (dispatched == 0u) return 0u; count = self->mField0x3414; } index += 1; offset += 4u; if (!((s32)index < count)) break; } return 1u;
}

VERIFY(0x021AD954, dispatchFirstNonNullEntry_021AD954);
