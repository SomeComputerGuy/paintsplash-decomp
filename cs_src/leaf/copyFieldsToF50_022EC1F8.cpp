#include "paintsplash.h"
#include "Class_022EC1F8.h"

struct Src022EC1F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Src022EC1F8, mField0x8, 0x8);

static void copyFieldsToF50_022EC1F8(Class_022EC1F8* dest, Src022EC1F8* src)
{
    PAINTSPLASH_FUNC(0x022EC1F8, void, dest, src);
    dest->field_0xF50 = src->mField0x0.get(), dest->field_0xF54 = src->mField0x4.get(), dest->field_0xF58 = src->mField0x8.get();
}

VERIFY(0x022EC1F8, copyFieldsToF50_022EC1F8);
