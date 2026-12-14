#include "paintsplash.h"

struct Word026A3C34 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Word026A3C34, mField0x0, 0x0);

static void setField0x0To49749716_026A3C34(Word026A3C34* self)
{
    PAINTSPLASH_FUNC(0x026A3C34, void, self);
    self->mField0x0 = 0x49749716u;
}

VERIFY(0x026A3C34, setField0x0To49749716_026A3C34);
