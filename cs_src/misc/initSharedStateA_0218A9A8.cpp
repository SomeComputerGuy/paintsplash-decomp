#include "paintsplash.h"

struct SharedState0218A9A8 {
    u8 _pad0xFC[0xFC];
    be<f32> mField0xFC;
    be<f32> mField0x100;
    be<u32> mField0x104;
    be<u32> mField0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
    be<u8> mField0x114;
};

struct Registry0218A9A8 {
    u8 _pad0x108[0x108];
    be<u32> mField0x108;
};

struct Holder0218A9A8 {
    u8 _pad0x938[0x938];
    gptr<SharedState0218A9A8> mState;
};

PAINTSPLASH_OFFSET(SharedState0218A9A8, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(SharedState0218A9A8, mField0x108, 0x108);
PAINTSPLASH_OFFSET(SharedState0218A9A8, mField0x114, 0x114);
PAINTSPLASH_OFFSET(Registry0218A9A8, mField0x108, 0x108);
PAINTSPLASH_OFFSET(Holder0218A9A8, mState, 0x938);

static void initSharedStateA_0218A9A8(Holder0218A9A8* self)
{
    PAINTSPLASH_FUNC(0x0218A9A8, void, self);
    SharedState0218A9A8* state = self->mState;
    if ((s32)state->mField0x108 != 0) {
        u32 field = gabi::ea(state) + 0xFC;
        gabi::store<f32>(field, gabi::load<f32>(0x1001DCA0));
        field += 4;
        gabi::store<f32>(field, gabi::load<f32>(0x1001E654));
        field += 4;
        gabi::store<u32>(field, gabi::load<u32>(field + 8));
        field += 4;
        gabi::store<u32>(field, 0u);
        field += 8;
        gabi::store<u32>(field, 11u);
    }
    Registry0218A9A8* registry = gabi::at<Registry0218A9A8>(gabi::load<u32>(0x100B5EC8));
    u32 found = gabi::call<u32>(0x02385674, registry, STR(0x1001F30C));
    if (registry->mField0x108 == found) {
        self->mState->mField0x114 = 0u;
    }
}

VERIFY(0x0218A9A8, initSharedStateA_0218A9A8);
