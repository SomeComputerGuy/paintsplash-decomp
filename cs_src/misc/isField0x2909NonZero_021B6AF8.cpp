#include "paintsplash.h"

struct Holder021B6AF8 {
    u8 _pad0x2909[0x2909];
    be<s8> mField0x2909;
};

PAINTSPLASH_OFFSET(Holder021B6AF8, mField0x2909, 0x2909);

static bool isField0x2909NonZero_021B6AF8(Holder021B6AF8* self)
{
    PAINTSPLASH_FUNC(0x021B6AF8, bool, self);
    return self->mField0x2909 != 0;
}

VERIFY(0x021B6AF8, isField0x2909NonZero_021B6AF8);
