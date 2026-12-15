#include "paintsplash.h"

struct StreamLoaderContinuation026EF34C {
    u8 _pad0x0[0x37C];
    gptr<StreamLoaderContinuation026EF34C> mField0x37C;
};

PAINTSPLASH_OFFSET(StreamLoaderContinuation026EF34C, mField0x37C, 0x37C);

static void startStreamLoad_026EF34C(StreamLoaderContinuation026EF34C* self)
{
    PAINTSPLASH_FUNC(0x026EF34C, void, self);
    gabi::call<void>(0x0C00047C0, (u8*)self + 0x34C);
    self->mField0x37C = self;
    void* context = gabi::call<void*>(0x026DDFBC);
    gabi::call<void>(0x026E8D8C, context, (u8*)self + 0x344, 1u);
}

VERIFY(0x026EF34C, startStreamLoad_026EF34C);
