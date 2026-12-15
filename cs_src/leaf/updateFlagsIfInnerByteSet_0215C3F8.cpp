#include "paintsplash.h"

struct Object0215C3F8 {
    u8 _pad0x120[0x120];
    be<u32> mFlags0x120;
};

PAINTSPLASH_OFFSET(Object0215C3F8, mFlags0x120, 0x120);

static void updateFlagsIfInnerByteSet_0215C3F8(Object0215C3F8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0215C3F8, void, self, value);
    u32 inner = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
    u32 result = gabi::call<u32>(0x02134AD0, inner);
    if (gabi::load<u8>(result + 1u) != 0u) {
        gabi::call<void>(0x021645C4, result, value);
        self->mFlags0x120 &= 0xFFFFFFFBu;
    }
}

VERIFY(0x0215C3F8, updateFlagsIfInnerByteSet_0215C3F8);
