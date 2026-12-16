#include "paintsplash.h"

struct HandlerTarget023461B8 {
    u8 _pad0x4[0x4];
    be<u32> mHandler0x4;
};

struct HandlerSource023461B8 {
    u8 _pad0x30[0x30];
    be<u32> mValues0x30[5];
};

PAINTSPLASH_OFFSET(HandlerTarget023461B8, mHandler0x4, 0x4);
PAINTSPLASH_OFFSET(HandlerSource023461B8, mValues0x30, 0x30);

static void forwardValuesToHandler023461B8(HandlerSource023461B8* self, HandlerTarget023461B8* target)
{
    PAINTSPLASH_FUNC(0x023461B8, void, self, target);
    gabi::call_ptr<void>(target->mHandler0x4.get(), target, self->mValues0x30[0].get());
    gabi::call_ptr<void>(target->mHandler0x4.get(), target, self->mValues0x30[1].get());
    gabi::call_ptr<void>(target->mHandler0x4.get(), target, self->mValues0x30[2].get());
    gabi::call_ptr<void>(target->mHandler0x4.get(), target, self->mValues0x30[3].get());
    gabi::call_ptr<void>(target->mHandler0x4.get(), target, self->mValues0x30[4].get());
    gabi::call<void>(0x023452FC, gabi::ea(self) + 0x44u, target);
    gabi::call<void>(0x02346080, self, target);
    gabi::call<void>(0x02346178, self);
}

VERIFY(0x023461B8, forwardValuesToHandler023461B8);
