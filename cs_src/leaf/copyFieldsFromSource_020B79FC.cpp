#include "paintsplash.h"
#include "Class_020B79FC.h"

struct Source020B79FC {
    be<u32> mField0;
    be<u32> mField4;
    be<u32> mField8;
};

PAINTSPLASH_OFFSET(Source020B79FC, mField0, 0x0);
PAINTSPLASH_OFFSET(Source020B79FC, mField4, 0x4);
PAINTSPLASH_OFFSET(Source020B79FC, mField8, 0x8);

static void copyFieldsFromSource_020B79FC(Class_020B79FC* dst, Source020B79FC* src)
{
    PAINTSPLASH_FUNC(0x020B79FC, void, dst, src);
    dst->field_0x24 = src->mField0, dst->field_0x28 = src->mField4, dst->field_0x2C = src->mField8, dst->field_0x30 = src->mField4;
}

VERIFY(0x020B79FC, copyFieldsFromSource_020B79FC);
