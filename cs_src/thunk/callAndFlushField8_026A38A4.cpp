#include "paintsplash.h"
#include "Class_026A38A4.h"
static void callAndFlushField8_026A38A4(Class_026A38A4* self)
{
    PAINTSPLASH_FUNC(0x026A38A4, void, self);
    u32 buffer = gabi::call<u32>(0x026A389Cu, self);
    gabi::call<void>(0xC00043D8u, buffer, (u32)self->field_0x8);
}
VERIFY(0x026A38A4, callAndFlushField8_026A38A4);
