#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026B4AA0);

static void clearIndexedObjectSlots_026B4AA0(Object026B4AA0* self)
{
    PAINTSPLASH_FUNC(0x026B4AA0, void, self);
    u32 base = gabi::ea(self);
    for (u32 chunk = 0u; chunk < 3u; chunk++) {
        u32 offset = chunk * 4u; u32 count = gabi::load<u32>(base + 0x384u + offset);
        if (count != 0u) {
            u32 index = 0u; u32 byteOffset = 0u;
            do {
                u32 object = gabi::load<u32>(base + 0x378u + offset); u32 value = gabi::load<u32>(object + byteOffset);
                gabi::call<void>(0x026B4A48, self, value);
                u32 reloaded = gabi::load<u32>(base + 0x378u + offset); gabi::store<u32>(reloaded + byteOffset, 0u); count = gabi::load<u32>(base + 0x384u + offset); index++; byteOffset += 4u;
            } while (index < count);
        }
        gabi::store<u32>(base + 0x384u + offset, 0u);
    }
}

VERIFY(0x026B4AA0, clearIndexedObjectSlots_026B4AA0);
