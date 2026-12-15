#include "paintsplash.h"

struct Object025B869C {
    u8 _pad0x738[0x738];
    be<u32> mCount0x738;
};

struct Inner025B869C {
    u8 _pad0xD4[0xD4];
    be<u32> mFunc0xD4;
};

PAINTSPLASH_OFFSET(Object025B869C, mCount0x738, 0x738);
PAINTSPLASH_OFFSET(Inner025B869C, mFunc0xD4, 0xD4);

static u32 findEntryMinusOne_025B869C(Object025B869C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x025B869C, u32, self, index);
    u32 offset = self->mCount0x738.get() * 0x170u + ((index << 3) & 0xFFFFFFF8u);
    u32 found = gabi::call<u32>(0x02414A40, gabi::ea(self) + 8u + offset);
    u32 result = found;
    if ((s32)found != 0) {
        Inner025B869C* inner = gabi::at<Inner025B869C>(gabi::load<u32>(found + 0xCu));
        u32 innerResult = gabi::call_ptr<u32>(inner->mFunc0xD4, found);
        if ((s32)innerResult == 0) result = 0;
    }
    return result != 0 ? 1u : 0u;
}

VERIFY(0x025B869C, findEntryMinusOne_025B869C);
