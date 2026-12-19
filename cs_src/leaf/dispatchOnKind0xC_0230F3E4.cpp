#include "paintsplash.h"
#include "Class_0230F3E4.h"

static void dispatchOnKind0xC_0230F3E4(Class_0230F3E4* self)
{
    PAINTSPLASH_FUNC(0x0230F3E4, void, self);
    u32 kind = self->field_0xC;
    if (kind == 0u)
        return gabi::call<void>(0x0230F044, self);
    if (kind == 1u)
        return gabi::call<void>(0x0230F050, self);
    if (kind == 2u)
        return gabi::call<void>(0x0230F22C, self);
    if (kind == 3u)
        return gabi::call<void>(0x0230F328, self);
}

VERIFY(0x0230F3E4, dispatchOnKind0xC_0230F3E4);
