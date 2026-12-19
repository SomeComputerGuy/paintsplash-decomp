#include "paintsplash.h"
#include "g_globals.h"

struct Global026D5C78 {
    u8 _opaque;
};

static Global026D5C78* getOrInitGlobal026D5C78()
{
    PAINTSPLASH_FUNC(0x026D5C78, Global026D5C78*);
    if (g_10174558.get() == 0) {
        g_10174558 = 1u;
        gabi::call<void>(0x026D5AE0, 0x1016A780u);
        gabi::call<void>(0x0274626C, 0x100CE504u);
    }
    return gabi::at<Global026D5C78>(0x1016A780u);
}

VERIFY(0x026D5C78, getOrInitGlobal026D5C78);
