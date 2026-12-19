#include "paintsplash.h"
#include "Class_02309A38.h"

static void dispatchOnKind0x10_02309A38(Class_02309A38* self)
{
    PAINTSPLASH_FUNC(0x02309A38, void, self);
    u32 kind = self->field_0x10;
    if (kind == 0u)
        return gabi::call<void>(0x02309714, self);
    if (kind == 1u)
        return gabi::call<void>(0x02309854, self);
    if (kind == 2u)
        return gabi::call<void>(0x023098F4, self);
    if (kind == 3u)
        return gabi::call<void>(0x023099F4, self);
}

VERIFY(0x02309A38, dispatchOnKind0x10_02309A38);
