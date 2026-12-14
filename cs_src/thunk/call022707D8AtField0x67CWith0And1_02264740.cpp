#include "paintsplash.h"

static void call022707D8AtField0x67CWith0And1_02264740(const void* self)
{
    PAINTSPLASH_FUNC(0x02264740, void, self);
    gabi::call<void>(0x022707D8, gabi::at<u8>(gabi::ea(self) + 0x67Cu), 0u, 1u);
}

VERIFY(0x02264740, call022707D8AtField0x67CWith0And1_02264740);
