#include "paintsplash.h"

static void copyFloat10020E58To100D6B38_021B7AF4()
{
    PAINTSPLASH_FUNC(0x021B7AF4, void);
    gabi::store<f32>(0x100D6B38, gabi::load<f32>(0x10020E58));
}

VERIFY(0x021B7AF4, copyFloat10020E58To100D6B38_021B7AF4);
