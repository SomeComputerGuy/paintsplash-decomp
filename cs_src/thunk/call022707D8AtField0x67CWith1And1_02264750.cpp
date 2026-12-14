#include "paintsplash.h"

static void call022707D8AtField0x67CWith1And1_02264750(const void* self)
{
    PAINTSPLASH_FUNC(0x02264750, void, self);
    gabi::call<void>(0x022707D8, gabi::at<u8>(gabi::ea(self) + 0x67Cu), 1u, 1u);
}

VERIFY(0x02264750, call022707D8AtField0x67CWith1And1_02264750);
