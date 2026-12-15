#include "paintsplash.h"

struct Target0220B970 {
    u8 _pad0x28[0x28];
    u8 _pad0x124C[0x1224];
    be<u32> mField0x124C;
};

PAINTSPLASH_OFFSET(Target0220B970, mField0x124C, 0x124C);

static void teardown_0220B970(Target0220B970* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0220B970, void, self, flags);
    if (self == NULL) {
        return;
    }
    gabi::call<void>(0x0241406C, self->mField0x124C.get());
    gabi::call<void>(0xC0004A48, (u8*)self + 0x28, 2);
    gabi::call<void>(0xC0004A50, self, 2);
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0220B970, teardown_0220B970);
