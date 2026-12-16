#include "paintsplash.h"

struct LinkedObj021C8AB0 {
    u8 _pad0x14[0x14];
    be<u8> mField0x14;
};

PAINTSPLASH_OFFSET(LinkedObj021C8AB0, mField0x14, 0x14);

static void setLinkedByte021C8AB0(u32 arg3, u32 value)
{
    PAINTSPLASH_FUNC(0x021C8AB0, void, arg3, value);
    LinkedObj021C8AB0* obj = gabi::call<LinkedObj021C8AB0*>(0x021C888C, arg3);
    if (obj != nullptr) obj->mField0x14 = (u8)value;
}

VERIFY(0x021C8AB0, setLinkedByte021C8AB0);
