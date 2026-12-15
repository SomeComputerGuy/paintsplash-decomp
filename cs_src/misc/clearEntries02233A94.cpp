#include "paintsplash.h"

struct Self02233A94 {
    u8 _opaque;
};

static void clearEntries_02233A94(Self02233A94* self)
{
    PAINTSPLASH_FUNC(0x02233A94, void, self);
    for (u32 i = 0; i < 2; i++) {
        u32 address = gabi::ea(self) + 0x40u + i * 4u;
        s32 entry = *gabi::at<be<s32>>(address);
        if (entry >= 0) {
            gabi::call<void>(0x02233614, self, (u32)entry);
            *gabi::at<be<s32>>(address) = -1;
        }
    }
}

VERIFY(0x02233A94, clearEntries_02233A94);
