#include "paintsplash.h"

struct LinkedObj021C8B70 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(LinkedObj021C8B70, mField0x78, 0x78);

static u32 getLinkedField021C8B70(u32 arg3)
{
    PAINTSPLASH_FUNC(0x021C8B70, u32, arg3);
    LinkedObj021C8B70* obj = gabi::call<LinkedObj021C8B70*>(0x021C888C, arg3);
    if (obj == nullptr) return 0;
    return obj->mField0x78.get();
}

VERIFY(0x021C8B70, getLinkedField021C8B70);
