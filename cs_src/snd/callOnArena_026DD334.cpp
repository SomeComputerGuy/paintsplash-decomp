#include "paintsplash.h"

static void callOnArena_026DD334()
{
    PAINTSPLASH_FUNC(0x026DD334, void, );
    gabi::call<void>(0x026DD324, gabi::call<void*>(0x026D5C78));
}

VERIFY(0x026DD334, callOnArena_026DD334);
