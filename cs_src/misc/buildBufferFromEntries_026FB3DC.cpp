#include "paintsplash.h"

struct BufferOwner026FB3DC {
    u8 _pad0x330[0x330];
    be<u32> mField0x330;
    be<u32> mField0x334;
    be<u32> mField0x338;
};

PAINTSPLASH_OFFSET(BufferOwner026FB3DC, mField0x330, 0x330);

struct BufferObject026FB3DC {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x10[0x10 - 0x8];
    be<u32> mField0x10;
    u8 _pad0x2C4[0x2C4 - 0x14];
    be<u32> mField0x2C4;
    be<u32> mField0x2C8;
};

PAINTSPLASH_OFFSET(BufferObject026FB3DC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(BufferObject026FB3DC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(BufferObject026FB3DC, mField0x2C4, 0x2C4);

static void buildBufferFromEntries_026FB3DC(BufferOwner026FB3DC* self, u32 entries)
{
    PAINTSPLASH_FUNC(0x026FB3DC, void, self, entries);
    u32 context = gabi::call<u32>(0x026D2DC4, self, entries);
    u32 buffer = gabi::call<u32>(0x026D3178, context, 0x2CCu);
    BufferObject026FB3DC* object = gabi::at<BufferObject026FB3DC>(buffer);
    object->mField0x4 = 0x34u; object->mField0x10 = gabi::ea(self) + 0x338u;
    u32 sourceAddress = entries - 4u;
    u32 destinationAddress = buffer + 0x10u;
    for (u32 i = 0; i < 0x2Bu; i++) {
        gabi::store<u32>(destinationAddress + 4u, gabi::load<u32>(sourceAddress + 4u)); gabi::store<u32>(destinationAddress + 8u, gabi::load<u32>(sourceAddress + 8u)); gabi::store<u32>(destinationAddress + 0xCu, gabi::load<u32>(sourceAddress + 0xCu)); gabi::store<u32>(destinationAddress + 0x10u, gabi::load<u32>(sourceAddress + 0x10u));
        sourceAddress += 0x10u;
        destinationAddress += 0x10u;
    }
    object->mField0x2C4 = self->mField0x330; object->mField0x2C8 = self->mField0x334;
    gabi::call<void>(0x026D2EC4, context, buffer);
}

VERIFY(0x026FB3DC, buildBufferFromEntries_026FB3DC);
