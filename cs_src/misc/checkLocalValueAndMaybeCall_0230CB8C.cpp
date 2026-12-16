#include "paintsplash.h"

struct LocalValue0230CB8C {
    be<u32> mValue0x0;
    be<u32> mValue0x4;
    be<u32> mValue0x8;
    be<u32> mValue0xC;
};

struct Self0230CB8C {
    u8 _pad0x96[0x96];
    be<u8> mByte0x96;
};

struct Resolved0230CB8C {
    be<u32> mValue0x0;
    u8 _pad0x10[0x10];
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(LocalValue0230CB8C, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(LocalValue0230CB8C, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(LocalValue0230CB8C, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(LocalValue0230CB8C, mValue0xC, 0xC);
PAINTSPLASH_SIZE(LocalValue0230CB8C, 0x10);
PAINTSPLASH_OFFSET(Self0230CB8C, mByte0x96, 0x96);
PAINTSPLASH_OFFSET(Resolved0230CB8C, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(Resolved0230CB8C, mValue0x14, 0x14);

static void checkLocalValueAndMaybeCall_0230CB8C(Self0230CB8C* self)
{
    PAINTSPLASH_FUNC(0x0230CB8C, void, self);
    gabi::Local<LocalValue0230CB8C> local;
    gabi::call<void>(0x022DEE38, local.get(), gabi::load<u32>(0x100B5F04u), 0u);
    if ((local->mValue0x0.get() | local->mValue0x4.get()) == 0u)
        return;
    u32 resolvedObject = gabi::call<u32>(0x02414A40, local.get());
    if (resolvedObject == 0u)
        return;
    Resolved0230CB8C* resolved = gabi::at<Resolved0230CB8C>(resolvedObject);
    if (resolved->mValue0x0.get() == 0u)
        return;
    if (resolved->mValue0x14.get() != local->mValue0x8.get())
        return;
    u32 nextObject = gabi::call<u32>(0x0226DBCC, local.get());
    gabi::call<void>(0x02263EF0, nextObject, (u32)self->mByte0x96.get());
}

VERIFY(0x0230CB8C, checkLocalValueAndMaybeCall_0230CB8C);
