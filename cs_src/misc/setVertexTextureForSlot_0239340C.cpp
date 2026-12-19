#include "paintsplash.h"
#include "Class_0239340C.h"

static void setVertexTextureForSlot_0239340C(Class_0239340C* self, u32 index, u32 flag)
{
    PAINTSPLASH_FUNC(0x0239340C, void, self, index, flag);
    u32 offset = index * 0x14u;
    u32 texture = gabi::call<u32>(0x02403468, static_cast<u32>(self->field_0x120) + offset);
    gabi::call<void>(0xC0005168, gabi::ea(self) + 0xD0u, 0u);
    gabi::call<void>(0xC0005178, texture, 0u);
    if (static_cast<s32>(flag) != 0) gabi::call<void>(0x02403438, static_cast<u32>(self->field_0x120) + offset);
}

VERIFY(0x0239340C, setVertexTextureForSlot_0239340C);
