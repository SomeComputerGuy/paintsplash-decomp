#include "paintsplash.h"

struct Holder026D2270 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

struct Output026D2270 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder026D2270, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Output026D2270, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Output026D2270, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Output026D2270, mField0x8, 0x8);

static s32 queryLinkedObject_026D2270(Holder026D2270* self, u32 argument, Output026D2270* output)
{
    PAINTSPLASH_FUNC(0x026D2270, s32, self, argument, output);
    u32 object = gabi::call<u32>(0x026D2178, self->mField0x3C.get(), argument);
    if ((s32)object == 0) {
        return 0;
    }
    u32 kind = gabi::call<u32>(0x026D21CC, object);
    if (kind == 0) {
        u32 linkedObject = gabi::call<u32>(0x026D21F8, object);
        {
            output->mField0x0 = gabi::load<u32>(linkedObject + 0x8u);
        }
        u32 nextValue = gabi::load<u32>(linkedObject + 0x4u);
        if ((s32)nextValue != -1) {
            nextValue += 8u;
        }
        output->mField0x4 = nextValue;
        return 1;
    }
    if (kind == 1) {
        output->mField0x8 = gabi::call<u32>(0x026D2234, object);
        return 1;
    }
    if (kind == 2) {
        return 0;
    }
    return 1;
}

VERIFY(0x026D2270, queryLinkedObject_026D2270);
