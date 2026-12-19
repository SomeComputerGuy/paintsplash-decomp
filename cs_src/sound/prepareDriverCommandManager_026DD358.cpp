#include "paintsplash.h"
#include "Class_026D3178.h"

static void prepareDriverCommandManager_026DD358(Class_026D3178* self, u32 buffer, u32 size)
{
    PAINTSPLASH_FUNC(0x026DD358, void, self, buffer, size);
    gabi::call<void>(0x026DAFDC, self, buffer, size, 0x026DC520u);
    self->mIdleCallback = 0x026DD334u;
}

VERIFY(0x026DD358, prepareDriverCommandManager_026DD358);
