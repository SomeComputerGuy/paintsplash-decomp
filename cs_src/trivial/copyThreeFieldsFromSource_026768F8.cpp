#include "paintsplash.h"

struct Object026768F8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x1C[0x18];
    be<u8> mField0x34;
};

struct Source026768F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object026768F8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object026768F8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object026768F8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object026768F8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Source026768F8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source026768F8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source026768F8, mField0x8, 0x8);

static void copyThreeFieldsFromSource_026768F8(Object026768F8* object, Source026768F8* source)
{
    PAINTSPLASH_FUNC(0x026768F8, void, object, source);
    gabi::call<void>(0x0267655C, gabi::ea(object) + 4u);
    object->mField0x34 = 0, object->mField0x10 = source->mField0x0, object->mField0x14 = source->mField0x4, object->mField0x18 = source->mField0x8;
}

VERIFY(0x026768F8, copyThreeFieldsFromSource_026768F8);
