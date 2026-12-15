#include "paintsplash.h"

struct Owner02383D14 {
    u8 _pad0x14C[0x14C];
};

PAINTSPLASH_SIZE(Owner02383D14, 0x14C);

static void destroyLinkedObjects_02383D14(Owner02383D14* self)
{
    PAINTSPLASH_FUNC(0x02383D14, void, self);
    u32 base;
    u32 linked;
    u32 vtable;
    u32 selfEa = gabi::ea(self);
    (gabi::call<void>(0x02383B68, self, 1u), base = selfEa + 0x14C);
    for (u32 i = 0; i < 0x1A; i++) {
        (linked = gabi::load<u32>(base + i * 4));
        if (linked != 0) {
            (vtable = *gabi::at<be<u32>>(linked), gabi::call_ptr<void>(gabi::load<u32>(vtable + 0x14), gabi::at<u8>(linked), 3u));
        }
    }
    for (u32 i = 0; i < 3; i++) {
        (linked = gabi::load<u32>(selfEa + (i == 0 ? 0x1B4u : (i == 1 ? 0x1BCu : 0x1B8u))));
        if (linked != 0) {
            (vtable = *gabi::at<be<u32>>(linked), gabi::call_ptr<void>(gabi::load<u32>(vtable + 0x14), gabi::at<u8>(linked), 3u));
        }
    }
}

VERIFY(0x02383D14, destroyLinkedObjects_02383D14);
