#include "paintsplash.h"
struct ValidateField0267B91C { be<s32> mField0x0; };
static u32 validateField0267B91C(ValidateField0267B91C* self)
{
    PAINTSPLASH_FUNC(0x0267B91C, u32, self);
    s32 value = self->mField0x0;
    if (value > 11 || (s8)value < 0) {
        self->mField0x0 = 0xFF;
        return 0;
    }
    return 1;
}
VERIFY(0x0267B91C, validateField0267B91C);
