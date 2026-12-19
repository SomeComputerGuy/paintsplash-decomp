#include "paintsplash.h"
#include "Class_022594CC.h"
#include "g_globals.h"

struct CallbackSlot022594CC {
    u8 _pad0x10C[0x10C];
    gfn mCallback0x10C;
};

struct Handler022594CC {
    u8 _pad0x974[0x974];
    gptr<CallbackSlot022594CC> mCallbackSlot0x974;
};

PAINTSPLASH_OFFSET(CallbackSlot022594CC, mCallback0x10C, 0x10C);
PAINTSPLASH_OFFSET(Handler022594CC, mCallbackSlot0x974, 0x974);

static void updateHandlerState_022594CC(Class_022594CC* self, Handler022594CC* handler, Handler022594CC* context)
{
    PAINTSPLASH_FUNC(0x022594CC, void, self, handler, context);
    if ((s32)self->mState0x08 != 0) return;
    u32 count;
    count = self->mCount0x00, self->mState0x08 = 1u;
    if (count == 0u) {
        u32 callback = handler->mCallbackSlot0x974->mCallback0x10C.get();
        gabi::call_ptr<void>(callback, handler, context, 0u, 0u), self->field_0x4 = 0u;
        return;
    }
    if (count > 2u) {
        self->field_0x4 = 0u;
        return;
    }
    u32 callback = handler->mCallbackSlot0x974->mCallback0x10C.get();
    gabi::call_ptr<void>(callback, handler, context, self->field_0x64.get(), 0u);
    f32 value = g_1002A3D4.get();
    gabi::call<f32>(0x022646EC, handler, self->field_0x64.get(), value), self->field_0x58 = value, self->field_0x4 = 0u;
}

VERIFY(0x022594CC, updateHandlerState_022594CC);
