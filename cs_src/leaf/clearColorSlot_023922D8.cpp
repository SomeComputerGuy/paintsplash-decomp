#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object023922D8);

static void clearColorSlot023922D8(Object023922D8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023922D8, void, self, index);
    u32 base = gabi::ea(self);
    if (gabi::load<u8>(base + 0x10Cu + index) == 0u) {
        u32 entry = gabi::load<u32>(base + 0xF4u + ((index << 2) & 0xFFFFFFFCu));
        if (entry != 0u) {
            f32 value = g_1003E548.get(); u32 buffer = gabi::call<u32>(0x023922CCu, entry);
            gabi::call<void>(0xC0004E58u, buffer, value, value, value, value);
            gabi::store<u8>(base + 0x10Cu + index, 1u);
        }
    }
}

VERIFY(0x023922D8, clearColorSlot023922D8);
