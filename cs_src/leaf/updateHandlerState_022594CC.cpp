#include "paintsplash.h"

struct CallbackSlot022594CC {
    u8 _pad0x10C[0x10C];
    gfn mCallback0x10C;
};

struct Handler022594CC {
    u8 _pad0x974[0x974];
    gptr<CallbackSlot022594CC> mCallbackSlot0x974;
};

struct State022594CC {
    be<u32> mCount0x00;
    be<u32> mField0x04;
    be<u32> mState0x08;
    u8 _pad0x58[0x4C];
    be<f32> mField0x58;
    u8 _pad0x64[0x08];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(CallbackSlot022594CC, mCallback0x10C, 0x10C);
PAINTSPLASH_OFFSET(Handler022594CC, mCallbackSlot0x974, 0x974);
PAINTSPLASH_OFFSET(State022594CC, mCount0x00, 0x00);
PAINTSPLASH_OFFSET(State022594CC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(State022594CC, mState0x08, 0x08);
PAINTSPLASH_OFFSET(State022594CC, mField0x58, 0x58);
PAINTSPLASH_OFFSET(State022594CC, mField0x64, 0x64);

static void updateHandlerState_022594CC(State022594CC* self, Handler022594CC* handler, Handler022594CC* context)
{
    PAINTSPLASH_FUNC(0x022594CC, void, self, handler, context);
    if ((s32)self->mState0x08 != 0) return;
    u32 count;
    count = self->mCount0x00, self->mState0x08 = 1u;
    if (count == 0u) {
        u32 callback = handler->mCallbackSlot0x974->mCallback0x10C.get();
        gabi::call_ptr<void>(callback, handler, context, 0u, 0u), self->mField0x04 = 0u;
        return;
    }
    if (count > 2u) {
        self->mField0x04 = 0u;
        return;
    }
    u32 callback = handler->mCallbackSlot0x974->mCallback0x10C.get();
    gabi::call_ptr<void>(callback, handler, context, self->mField0x64.get(), 0u);
    f32 value = gabi::load<f32>(0x1002A3D4u);
    gabi::call<f32>(0x022646EC, handler, self->mField0x64.get(), value), self->mField0x58 = value, self->mField0x04 = 0u;
}

VERIFY(0x022594CC, updateHandlerState_022594CC);
