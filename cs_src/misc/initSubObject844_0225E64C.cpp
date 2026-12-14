#include "paintsplash.h"

struct SubObject0225E64C {
    u8 _opaque;
};

struct Holder0225E64C {
    u8 _pad0x844[0x844];
    SubObject0225E64C mSubObject0x844;
};

PAINTSPLASH_OFFSET(Holder0225E64C, mSubObject0x844, 0x844);

static void initSubObject844_0225E64C(Holder0225E64C* self)
{
    PAINTSPLASH_FUNC(0x0225E64C, void, self);
    gabi::call<void>(0x02251E68, &self->mSubObject0x844, 4u);
}

VERIFY(0x0225E64C, initSubObject844_0225E64C);
