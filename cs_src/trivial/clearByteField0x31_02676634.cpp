#include "paintsplash.h"

struct Owner02676634 {
    u8 _pad0x31[0x31];
    be<u8> mField0x31;
};

PAINTSPLASH_OFFSET(Owner02676634, mField0x31, 0x31);

static void clearByteField0x31_02676634(Owner02676634* self)
{
    PAINTSPLASH_FUNC(0x02676634, void, self);
    self->mField0x31 = 0;
}

VERIFY(0x02676634, clearByteField0x31_02676634);
