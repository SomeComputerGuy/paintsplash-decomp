#include "paintsplash.h"
#include "Class_0215B29C.h"

static u32 getLinkedField0x530_0215B29C(Class_0215B29C* self)
{
    PAINTSPLASH_FUNC(0x0215B29C, u32, self);
    if ((self->field_0x530 | self->field_0x534) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x530u) == 0) return 0u;
    u32 linked = gabi::call<u32>(0x021633D4, gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x530u)));
    return linked;
}

VERIFY(0x0215B29C, getLinkedField0x530_0215B29C);
