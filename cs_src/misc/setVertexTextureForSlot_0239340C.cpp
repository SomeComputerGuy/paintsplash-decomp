#include "paintsplash.h"

struct Object0239340C {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(Object0239340C, mField0x120, 0x120);

static void setVertexTextureForSlot_0239340C(Object0239340C* self, u32 index, u32 flag)
{
    PAINTSPLASH_FUNC(0x0239340C, void, self, index, flag);
    u32 offset = index * 0x14u;
    u32 texture = gabi::call<u32>(0x02403468, static_cast<u32>(self->mField0x120) + offset);
    gabi::call<void>(0xC0005168, gabi::ea(self) + 0xD0u, 0u);
    gabi::call<void>(0xC0005178, texture, 0u);
    if (static_cast<s32>(flag) != 0) gabi::call<void>(0x02403438, static_cast<u32>(self->mField0x120) + offset);
}

VERIFY(0x0239340C, setVertexTextureForSlot_0239340C);
