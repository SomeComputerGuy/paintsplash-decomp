#include "paintsplash.h"
#include "Class_0237EC1C.h"

static void releaseChild0237EBDC(Class_0237EC1C* self)
{
    PAINTSPLASH_FUNC(0x0237EBDC, void, self);
    u32 child = self->mChild0x4;
    if (child != 0) {
        gabi::call<void>(0x0241413C, child);
        self->mChild0x4 = 0;
    }
}

VERIFY(0x0237EBDC, releaseChild0237EBDC);
