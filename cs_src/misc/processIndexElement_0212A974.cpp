#include "paintsplash.h"

struct Object0212A974 {
    u8 _pad0x0[0x18];
};

static void processIndexElement_0212A974(Object0212A974* self, u32 index, u32 value, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0212A974, void, self, index, value, first, second);
    u8* element = reinterpret_cast<u8*>(self) + 0x18u + index * 0x330u;
    u32 linked = gabi::call<u32>(0x0212A840, element);
    u32 updated = gabi::call<u32>(0x02124884, linked, value, first);
    gabi::call<void>(0x0212A75C, updated, second);
    gabi::call<void>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212A974, processIndexElement_0212A974);
