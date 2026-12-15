#include "paintsplash.h"

struct SharedState02613DC8 {
    u8 _pad0xFC[0xFC];
    be<f32> mField0xFC;
    be<f32> mField0x100;
    be<u32> mField0x104;
    be<u32> mField0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
    be<u8> mField0x114;
};

struct Registry02613DC8 {
    u8 _pad0x108[0x108];
    be<u32> mField0x108;
};

struct Holder02613DC8 {
    u8 _pad0x64[0x64];
    gptr<SharedState02613DC8> mState;
};

PAINTSPLASH_OFFSET(SharedState02613DC8, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(SharedState02613DC8, mField0x108, 0x108);
PAINTSPLASH_OFFSET(SharedState02613DC8, mField0x114, 0x114);
PAINTSPLASH_OFFSET(Registry02613DC8, mField0x108, 0x108);
PAINTSPLASH_OFFSET(Holder02613DC8, mState, 0x64);

static void initSharedStateB_02613DC8(Holder02613DC8* self)
{
    PAINTSPLASH_FUNC(0x02613DC8, void, self);
    SharedState02613DC8* state = self->mState;
    if ((s32)state->mField0x108 != 0) {
        u32 field = gabi::ea(state) + 0xFC;
        gabi::store<f32>(field, gabi::load<f32>(0x1008F000));
        field += 4;
        gabi::store<f32>(field, gabi::load<f32>(0x1008FABC));
        field += 4;
        gabi::store<u32>(field, gabi::load<u32>(field + 8));
        field += 4;
        gabi::store<u32>(field, 0u);
        field += 8;
        gabi::store<u32>(field, 11u);
    }
    Registry02613DC8* registry = gabi::at<Registry02613DC8>(gabi::load<u32>(0x100B5EC8));
    u32 found = gabi::call<u32>(0x02385674, registry, STR(0x1008FE9C));
    if (registry->mField0x108 == found) {
        self->mState->mField0x114 = 0u;
    }
}

VERIFY(0x02613DC8, initSharedStateB_02613DC8);
