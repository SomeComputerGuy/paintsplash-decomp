#include "paintsplash.h"

struct Self020AF310 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x1C];
    be<u32> mField0x34;
    u8 _pad0x38[0x14];
    be<u32> mField0x4C;
};

struct Local020AF310 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self020AF310, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self020AF310, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self020AF310, mField0x4C, 0x4C);

static u32 findEntry_020AF310(Self020AF310* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020AF310, u32, self, argument);
    u32 current = self->mField0x34;
    if (current == 0u) {
        return 0u;
    }
    gabi::Local<Local020AF310> localEntry;
    while (true) {
        u32 created = gabi::call<u32>(0x020FBB4C, localEntry.get(), argument);
        u32 added = gabi::call<u32>(0x02046F70, gabi::at<Self020AF310>(gabi::ea(self) + 0x4Cu), current, created);
        gabi::call<void>(0x020FBA7C, localEntry.get(), 2u);
        s32 marker = (s32)gabi::load<u32>(added + 4u);
        if (marker != 1) {
            return 0u;
        }
        u32 queried = gabi::call<u32>(0x02046F14, gabi::at<Self020AF310>(gabi::ea(self) + 0x4Cu), gabi::load<u32>(gabi::load<u32>(added)));
        if (queried != 0u) {
            return queried;
        }
        current = gabi::call<u32>(0x020D8CD0, (u32)self->mField0x14, current);
        if (current == 0u) {
            return 0u;
        }
    }
}

VERIFY(0x020AF310, findEntry_020AF310);
