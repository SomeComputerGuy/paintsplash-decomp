#include "paintsplash.h"

struct Owner022CB928 {
    u8 _opaque;
};

static void clearField0x110_022CB928(Owner022CB928* self)
{
    PAINTSPLASH_FUNC(0x022CB928, void, self);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x110, 0xE4u);
}

VERIFY(0x022CB928, clearField0x110_022CB928);
