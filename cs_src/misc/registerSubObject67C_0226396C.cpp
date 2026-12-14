#include "paintsplash.h"

struct SubObject0226396C {
    u8 _opaque;
};

struct Holder0226396C {
    u8 _pad0x67C[0x67C];
    SubObject0226396C mSubObject0x67C;
};

PAINTSPLASH_OFFSET(Holder0226396C, mSubObject0x67C, 0x67C);

static void registerSubObject67C_0226396C(Holder0226396C* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0226396C, void, self, name);
    gabi::call<void>(0x02270694, &self->mSubObject0x67C, name, 1);
}

VERIFY(0x0226396C, registerSubObject67C_0226396C);
