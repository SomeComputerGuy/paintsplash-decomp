#include "paintsplash.h"
#include "g_globals.h"

static void copyFloat10020E58To100D6B38_021B7AF4()
{
    PAINTSPLASH_FUNC(0x021B7AF4, void);
    g_100D6B38 = g_10020E58.get();
}

VERIFY(0x021B7AF4, copyFloat10020E58To100D6B38_021B7AF4);
