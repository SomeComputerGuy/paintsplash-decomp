#include "paintsplash.h"
#include "Class_021A6964.h"

static void setFlag_021A2CA0(Class_021A6964* self)
{
    PAINTSPLASH_FUNC(0x021A2CA0, void, self);
    u32 first = self->field_0xA8;
    if (first != 0) {
        gabi::store<u8>(first + 0x84u, gabi::load<u8>(first + 0x84u) | 0x10u);
    }
    u32 second = self->field_0xB4;
    if (second != 0) {
        gabi::store<u8>(second + 0x84u, gabi::load<u8>(second + 0x84u) | 0x10u);
    }
}

VERIFY(0x021A2CA0, setFlag_021A2CA0);
