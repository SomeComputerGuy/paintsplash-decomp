#include "paintsplash.h"

static void callGX2Invalidate_026A3D80()
{
    PAINTSPLASH_FUNC(0x026A3D80, void);
    gabi::call<void>(0xC0004F70, 0xFu, 0u, 0xFFFFFFFFu);
}

VERIFY(0x026A3D80, callGX2Invalidate_026A3D80);
