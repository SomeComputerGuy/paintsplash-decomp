#include "paintsplash.h"


struct Object0231F6EC {
    u8 _pad0x54[0x54];
    be<u32> mFlags0x54;
};

PAINTSPLASH_OFFSET(Object0231F6EC, mFlags0x54, 0x54);

static void updateFlags0231F6EC(Object0231F6EC* self, u32 mask, u32 clear)
{
    PAINTSPLASH_FUNC(0x0231F6EC, void, self, mask, clear);
    Object0231F6EC* obj = gabi::at<Object0231F6EC>(gabi::call<u32>(0x0231B9C8u, self));
    if (clear == 0u) {
        obj->mFlags0x54 = obj->mFlags0x54.get() & ~mask;
    } else {
        obj->mFlags0x54 = obj->mFlags0x54.get() | mask;
    }
}

VERIFY(0x0231F6EC, updateFlags0231F6EC);
