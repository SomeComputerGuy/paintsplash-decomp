#include "paintsplash.h"
#include "g_globals.h"

struct Init0230B970 {
    u8 _pad0x8[0x8];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Init0230B970, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Init0230B970, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Init0230B970, mField0x10, 0x10);

static Init0230B970* createOrInitKind2_0230B970(Init0230B970* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0230B970, Init0230B970*, self, argument);
    Init0230B970* object = self;
    if (self == nullptr) {
        object = gabi::call<Init0230B970*>(0x02413DAC, 0x14u);
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0230696C, object, argument);
    object->mField0x0C = 2u; object->mField0x10 = g_100361A8.get(); object->mField0x08 = 0x10036208u;
    return object;
}

VERIFY(0x0230B970, createOrInitKind2_0230B970);
