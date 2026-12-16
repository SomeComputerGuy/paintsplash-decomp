#include "paintsplash.h"

struct Sub022A0AB0 {
    u8 _pad0x10[0x10];
    gptr<u8> mPtr0x10;
    u8 _pad0x14[0x14];
    be<f32> mFloat0x28;
};

struct Mid022A0AB0 {
    u8 _pad0x64[0x64];
    gptr<Sub022A0AB0> mSub0x64;
};

struct Self022A0AB0 {
    gptr<Mid022A0AB0> mMid0x0;
    u8 _pad0x40[0x3C];
    be<u32> mWord0x40;
    be<u32> mWord0x44;
    be<u32> mWord0x48;
};

struct Ret022A0AB0 {
    be<u32> mField0x0;
    u8 _pad0x14[0x10];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Sub022A0AB0, mPtr0x10, 0x10);
PAINTSPLASH_OFFSET(Sub022A0AB0, mFloat0x28, 0x28);
PAINTSPLASH_OFFSET(Mid022A0AB0, mSub0x64, 0x64);
PAINTSPLASH_OFFSET(Self022A0AB0, mWord0x40, 0x40);
PAINTSPLASH_OFFSET(Self022A0AB0, mWord0x44, 0x44);
PAINTSPLASH_OFFSET(Self022A0AB0, mWord0x48, 0x48);
PAINTSPLASH_OFFSET(Ret022A0AB0, mField0x14, 0x14);

static void maybeNotify022A0AB0(Self022A0AB0* self, f32 constant)
{
    u32 combined = self->mWord0x40.get() | self->mWord0x44.get();
    u32 clz = combined ? (u32)__builtin_clz(combined) : 32u;
    u32 rotated = ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
    if (rotated != 0) {
        return;
    }
    Ret022A0AB0* ret = gabi::call<Ret022A0AB0*>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x40u));
    if (gabi::ea(ret) == 0) {
        return;
    }
    if ((s32)ret->mField0x0.get() == 0) {
        return;
    }
    if (ret->mField0x14.get() != self->mWord0x48.get()) {
        return;
    }
    u32 notifyArg = gabi::call<u32>(0x0226DBCC, gabi::at<u8>(gabi::ea(self) + 0x40u));
    gabi::call<void>(0x02263120, notifyArg, constant);
}

static void update022A0AB0(Self022A0AB0* self, u32 argR4, s32 argR5)
{
    PAINTSPLASH_FUNC(0x022A0AB0, void, self, argR4, argR5);
    Sub022A0AB0* sub = self->mMid0x0.get()->mSub0x64.get();
    f32 current = sub->mFloat0x28.get();
    if (argR5 == 0) {
        f32 constant = gabi::load<f32>(0x1002C7F4u);
        if (current != constant) {
            sub->mFloat0x28 = constant; gabi::store<u8>(gabi::ea(sub->mPtr0x10.get()), 1);
        }
        maybeNotify022A0AB0(self, gabi::load<f32>(0x1002BD24u));
        return;
    }
    f32 constant = gabi::load<f32>(0x1002C86Cu);
    if (current != constant) {
        sub->mFloat0x28 = constant; gabi::store<u8>(gabi::ea(sub->mPtr0x10.get()), 1);
    }
    maybeNotify022A0AB0(self, gabi::load<f32>(0x1002C870u));
}

VERIFY(0x022A0AB0, update022A0AB0);
