#include "paintsplash.h"

struct BufferOwner026FB488 {
    u8 _pad0x338[0x338];
    be<u32> mField0x338;
};

struct BufferObject026FB488 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x10[0x10 - 0x8];
    be<u32> mField0x10;
    u8 _pad0x2C4[0x2C4 - 0x14];
    be<u32> mField0x2C4;
};

PAINTSPLASH_OFFSET(BufferObject026FB488, mField0x4, 0x4);
PAINTSPLASH_OFFSET(BufferObject026FB488, mField0x10, 0x10);
PAINTSPLASH_OFFSET(BufferObject026FB488, mField0x2C4, 0x2C4);

static void buildBufferFromEntriesAlt_026FB488(BufferOwner026FB488* self, u32 value, u32 entries)
{
    PAINTSPLASH_FUNC(0x026FB488, void, self, value, entries);
    u32 context = gabi::call<u32>(0x026D2DC4, self, value);
    u32 buffer = gabi::call<u32>(0x026D3178, context, 0x2C8u);
    BufferObject026FB488* object = gabi::at<BufferObject026FB488>(buffer);
    object->mField0x2C4 = value; object->mField0x4 = 0x35u; object->mField0x10 = gabi::ea(self) + 0x338u;
    u32 sourceAddress = entries - 4u;
    u32 destinationAddress = buffer + 0x10u;
    for (u32 i = 0; i < 0x2Bu; i++) {
        gabi::store<u32>(destinationAddress + 4u, gabi::load<u32>(sourceAddress + 4u)); gabi::store<u32>(destinationAddress + 8u, gabi::load<u32>(sourceAddress + 8u)); gabi::store<u32>(destinationAddress + 0xCu, gabi::load<u32>(sourceAddress + 0xCu)); gabi::store<u32>(destinationAddress + 0x10u, gabi::load<u32>(sourceAddress + 0x10u));
        sourceAddress += 0x10u;
        destinationAddress += 0x10u;
    }
    gabi::call<void>(0x026D2EC4, context, buffer);
}

VERIFY(0x026FB488, buildBufferFromEntriesAlt_026FB488);
