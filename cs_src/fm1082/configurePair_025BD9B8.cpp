#include "paintsplash.h"
#include "Class_025BD9B8.h"

static void configurePair_025BD9B8(Class_025BD9B8* self, s32 first, s32 second)
{
    PAINTSPLASH_FUNC(0x025BD9B8, void, self, first, second);
    u32 firstValue = first == 0 ? 0xBB80u : 0x7D00u;
    gabi::call<void>(0x025BD91C, self->field_0xC.get(), firstValue);
    u32 secondValue = second == 0 ? 0xBB80u : 0x7D00u;
    gabi::call<void>(0x025BD91C, self->field_0x8.get(), secondValue);
}

VERIFY(0x025BD9B8, configurePair_025BD9B8);
