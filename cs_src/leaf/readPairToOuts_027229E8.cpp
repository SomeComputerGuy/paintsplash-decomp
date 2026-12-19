#include "paintsplash.h"
#include "Class_027229E8.h"

static u32 readPairToOuts_027229E8(Class_027229E8* self, be<u32>* firstOut, be<u32>* secondOut)
{
    PAINTSPLASH_FUNC(0x027229E8, u32, self, firstOut, secondOut);
    if (!firstOut || !secondOut) return 0xFF676984u;
    *firstOut = self->field_0x78; *secondOut = self->field_0x7C; return 0;
}

VERIFY(0x027229E8, readPairToOuts_027229E8);
