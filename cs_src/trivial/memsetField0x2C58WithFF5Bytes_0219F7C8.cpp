#include "paintsplash.h"

struct Obj0219F7C8 {
    u8 _opaque;
};

static void* memsetField0x2C58WithFF5Bytes_0219F7C8(Obj0219F7C8* self)
{
    PAINTSPLASH_FUNC(0x0219F7C8, void*, self);
    return gabi::call<void*>(0xC0004898, reinterpret_cast<u8*>(self) + 0x2C58, 0xFFFFFFFFu, 5u);
}

VERIFY(0x0219F7C8, memsetField0x2C58WithFF5Bytes_0219F7C8);
