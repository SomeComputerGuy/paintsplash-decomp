#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022872B4);

static u32 createMissingEntry022872B4(Object022872B4* self)
{
    PAINTSPLASH_FUNC(0x022872B4, u32, self);
    u32 remaining = 0x400;
    for (u32 offset = 0;; offset += 4) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + offset);
        if (entry == 0) {
            u32 created = gabi::call<u32>(0x02413DAC, 0x58u);
            if (created != 0) {
                created = gabi::call<u32>(0x02286BF4, created);
            }
            gabi::store<u32>(gabi::ea(self) + offset, created);
            return created;
        }
        remaining -= 1; if (remaining == 0) return 0;
    }
}

VERIFY(0x022872B4, createMissingEntry022872B4);
