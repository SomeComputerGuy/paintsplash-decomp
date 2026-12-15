#include "paintsplash.h"

struct Obj020FBC24 {
    u8 _opaque;
};

static Obj020FBC24* assignString_020FBC24(Obj020FBC24* self, const char* text)
{
    PAINTSPLASH_FUNC(0x020FBC24, Obj020FBC24*, self, text);
    u32 length = 0;
    while (gabi::load<u8>(gabi::ea(text) + length) != 0) {
        length++;
    }
    gabi::call<void>(0x020FB968, self, text, length);
    return self;
}

VERIFY(0x020FBC24, assignString_020FBC24);
