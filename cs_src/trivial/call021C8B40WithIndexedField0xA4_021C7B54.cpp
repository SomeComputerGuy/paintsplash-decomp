#include "paintsplash.h"

struct Linked021C7B54 {
    be<u32> mField0x0;
};

static void call021C8B40WithIndexedField0xA4_021C7B54(const void* self, u32 arg4, u32 index)
{
    PAINTSPLASH_FUNC(0x021C7B54, void, self, arg4, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 linkedAddress = gabi::load<u32>(gabi::ea(self) + offset + 0xA4u);
    gabi::call<void>(0x021C8B40, gabi::at<Linked021C7B54>(linkedAddress), arg4);
}

VERIFY(0x021C7B54, call021C8B40WithIndexedField0xA4_021C7B54);
