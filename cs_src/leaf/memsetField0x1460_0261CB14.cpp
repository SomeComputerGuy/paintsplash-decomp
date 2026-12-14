#include "paintsplash.h"

struct Opaque0261CB14 {
    u8 _opaque;
};

static void* memsetField0x1460_0261CB14(Opaque0261CB14* self)
{
    PAINTSPLASH_FUNC(0x0261CB14, void*, self);
    return gabi::call<void*>(0xC0004898, reinterpret_cast<u8*>(self) + 0x1460, 0xFFFFFFFFu, 5u);
}

VERIFY(0x0261CB14, memsetField0x1460_0261CB14);
