#include "paintsplash.h"
#include "Class_0230CD14.h"

static void dispatchIndexedEntry_0230CD14(Class_0230CD14* self)
{
    PAINTSPLASH_FUNC(0x0230CD14, void, self);
    u32 entry = gabi::load<u32>(gabi::ea(self) + ((self->mIndex0x4C << 2) & 0xFFFFFFFCu) + 4u);
    gabi::call<void>(0x02306ADC, entry);
}

VERIFY(0x0230CD14, dispatchIndexedEntry_0230CD14);
