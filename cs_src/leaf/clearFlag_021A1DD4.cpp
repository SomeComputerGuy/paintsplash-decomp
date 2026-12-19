#include "paintsplash.h"
#include "Class_021A1DD4.h"

static void clearFlag_021A1DD4(Class_021A1DD4* self)
{
    PAINTSPLASH_FUNC(0x021A1DD4, void, self);
    u32 first = self->field_0xA8;
    if (first != 0) {
        gabi::store<u8>(first + 0x84u, gabi::load<u8>(first + 0x84u) & 0xEFu);
    }
    u32 second = self->field_0xB4;
    if (second != 0) {
        gabi::store<u8>(second + 0x84u, gabi::load<u8>(second + 0x84u) & 0xEFu);
    }
}

VERIFY(0x021A1DD4, clearFlag_021A1DD4);
