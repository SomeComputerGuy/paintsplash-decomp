#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025BC4D0);

static void applyFloatToIndexedObject_025BC4D0(Object025BC4D0* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025BC4D0, void, self, index, value);
    u32 entry = gabi::ea(self) + index * 0x28u;
    if ((gabi::load<u32>(entry + 0x230u) | gabi::load<u32>(entry + 0x234u)) == 0u) return;
    u32 inner = entry + 0x230u; u32 first = gabi::call<u32>(0x02414A40, inner);
    if ((s32)first == 0) return;
    u32 second = gabi::call<u32>(0x02414A40, inner); u32 handlerObject = gabi::load<u32>(second + 0xCu);
    gabi::call_ptr<void>(gabi::load<u32>(handlerObject + 0x84u), second, value);
}

VERIFY(0x025BC4D0, applyFloatToIndexedObject_025BC4D0);
