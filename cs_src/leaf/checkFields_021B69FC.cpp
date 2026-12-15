#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FieldsObj021B69FC);

static u32 checkFields_021B69FC(FieldsObj021B69FC* self)
{
    PAINTSPLASH_FUNC(0x021B69FC, u32, self);
    u32 base = gabi::ea(self);
    if (gabi::load<s8>(base + 0x28E8u) != 0) {
        return 0;
    }
    if (gabi::load<s8>(base + 0x290Cu) != 0) {
        return 0;
    }
    if (gabi::load<s8>(base + 0x2909u) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x021B69FC, checkFields_021B69FC);
