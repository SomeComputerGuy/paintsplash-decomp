#include "paintsplash.h"

struct ReleaseOwner0229C158 {
    u8 _pad0x48[0x48];
    be<u32> third;
    be<u32> second;
    be<u32> first;
};

PAINTSPLASH_OFFSET(ReleaseOwner0229C158, third, 0x48);
PAINTSPLASH_OFFSET(ReleaseOwner0229C158, second, 0x4C);
PAINTSPLASH_OFFSET(ReleaseOwner0229C158, first, 0x50);

static void releaseOne_0229C158(ReleaseOwner0229C158* self, u32 address)
{
    if (address == 0) return;
    u32 child = gabi::load<u32>(address);
    if (child != 0) gabi::call<void>(0x02387890, gabi::at<void>(child));
}

static void releaseFields_0229C158(ReleaseOwner0229C158* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0229C158, void, self, flags);
    if (!self) return;
    releaseOne_0229C158(self, gabi::ea(self) + 0x50);
    releaseOne_0229C158(self, gabi::ea(self) + 0x4C);
    releaseOne_0229C158(self, gabi::ea(self) + 0x48);
    if ((flags & 1) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0229C158, releaseFields_0229C158);
