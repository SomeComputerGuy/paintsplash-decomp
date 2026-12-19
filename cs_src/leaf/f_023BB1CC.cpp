#include "paintsplash.h"
#include "Class_1003FE48.h"

static void f_023BB1CC(Class_1003FE48* self)
{
    PAINTSPLASH_FUNC(0x023BB1CC, void, self);
    gabi::call<void>(0xC0004FB8, 0u, 0xC0u, 0x18u, (u32)self->mBuffer0x30);
    gabi::call<void>(0xC0004EB0, 4u, 0x24u, 4u, 0x1003FDC0u, 0u, 1u);
}

VERIFY(0x023BB1CC, f_023BB1CC);
