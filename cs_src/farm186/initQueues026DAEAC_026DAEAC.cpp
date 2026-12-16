#include "paintsplash.h"

struct Self026DAEAC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self026DAEAC, mField0xC, 0xC);

static u32 clampCount026DAEAC(u32 value)
{
    u32 rotated = ((value << 25) | (value >> 7)) & 0x01FFFFFFu;
    u32 product = (u32)(((u64)0x04104105u * rotated) >> 32);
    if (product >= 0x10u) {
        return 0x10u;
    }
    return product;
}

static void initQueues026DAEAC(Self026DAEAC* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x026DAEAC, void, self, arg2, arg3);
    u32 count = clampCount026DAEAC(arg3);
    u32 base = gabi::ea(self) + 0xC62C;
    if (count) {
        u32 current = base + 0x3B4;
        u32 offset = arg2;
        u32 remaining = count;
        do {
            gabi::call<void>(0x026DA9F4, current, offset);
            remaining--;
            current += 0xD4; offset += 0x1F80;
        } while (remaining);
    }
    *gabi::at<be<u32>>(base + 0x10F4) = count;
    gabi::call<void>(0xC00046B8, base, base + 0xB4, 0x10u);
    gabi::call<void>(0xC00046B8, base + 0x3C, base + 0x1B4, 0x10u);
    gabi::call<void>(0xC00046B8, base + 0x78, base + 0x2B4, 0x10u);
    gabi::call<void>(0x026DAACC, gabi::ea(self) + 0xC);
    gabi::call<void>(0x026DAB38, self, 0u);
    if (!*gabi::at<be<u32>>(0x100D2600u)) {
        *gabi::at<be<u32>>(0x100D2600u) = 1;
        gabi::call<void>(0x026DABF0, 0x100D1D10u);
        gabi::call<void>(0x0274626C, 0x100CE4ECu);
    }
    gabi::call<void>(0x026DAB88, 0x100D1D10u, self);
    gabi::call<void>(0x026DAEA0, gabi::ea(self) + 0xC);
}

VERIFY(0x026DAEAC, initQueues026DAEAC);
