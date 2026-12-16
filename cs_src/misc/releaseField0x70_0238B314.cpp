#include "paintsplash.h"

struct Object0238B314 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(Object0238B314, mField0x70, 0x70);

static void releaseField0x70_0238B314(Object0238B314* self)
{
    PAINTSPLASH_FUNC(0x0238B314, void, self);
    u32 current = self->mField0x70;
    if (current == 0) return;
    gabi::call<void>(0x02383224u, (u32)*gabi::at<be<u32>>(0x100B5EC8u & 0xFFFFFFFCu), current),
        self->mField0x70 = 0;
}

VERIFY(0x0238B314, releaseField0x70_0238B314);
