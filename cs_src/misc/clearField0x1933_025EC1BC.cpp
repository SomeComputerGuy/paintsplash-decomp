#include "paintsplash.h"

struct Owner025EC1BC {
    u8 _pad0x1933[0x1933];
    be<u8> mField0x1933;
};

PAINTSPLASH_OFFSET(Owner025EC1BC, mField0x1933, 0x1933);

static void clearField0x1933_025EC1BC(Owner025EC1BC* self)
{
    PAINTSPLASH_FUNC(0x025EC1BC, void, self);
    self->mField0x1933 = 0;
}

VERIFY(0x025EC1BC, clearField0x1933_025EC1BC);
