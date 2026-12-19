#include "paintsplash.h"
#include "Class_022DE7B0.h"

struct Source022DE7B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source022DE7B0, mField0x0, 0);
PAINTSPLASH_OFFSET(Source022DE7B0, mField0x4, 4);
PAINTSPLASH_OFFSET(Source022DE7B0, mField0x8, 8);

static void copyTripleTo0x99C_022DE7B0(Class_022DE7B0* dest, Source022DE7B0* source)
{
    PAINTSPLASH_FUNC(0x022DE7B0, void, dest, source);
    dest->field_0x99C = source->mField0x0; dest->field_0x9A0 = source->mField0x4; dest->field_0x9A4 = source->mField0x8;
}

VERIFY(0x022DE7B0, copyTripleTo0x99C_022DE7B0);
