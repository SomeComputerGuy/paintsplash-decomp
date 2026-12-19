#include "paintsplash.h"
#include "g_globals.h"

struct Init0230EE74 {
    u8 _pad0x8[0x8];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Init0230EE74, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Init0230EE74, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Init0230EE74, mField0x10, 0x10);

static Init0230EE74* createOrInitKind0B_0230EE74(Init0230EE74* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0230EE74, Init0230EE74*, self, argument);
    Init0230EE74* object = self;
    if (self == nullptr) {
        object = gabi::call<Init0230EE74*>(0x02413DAC, 0x14u);
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0230696C, object, argument);
    object->mField0x0C = 0u; object->mField0x10 = g_10036548.get(); object->mField0x08 = 0x1003659Cu;
    return object;
}

VERIFY(0x0230EE74, createOrInitKind0B_0230EE74);
