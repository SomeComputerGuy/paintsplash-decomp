#include "paintsplash.h"

struct SubObject0239EE98 {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
    u8 _pad0x184[4];
    be<u32> mField0x188;
};

PAINTSPLASH_OFFSET(SubObject0239EE98, mField0x180, 0x180);
PAINTSPLASH_OFFSET(SubObject0239EE98, mField0x188, 0x188);

struct Self0239EE98 {
    u8 _pad0xE0[0xE0];
    gptr<SubObject0239EE98> mSubObject0xE0;
};

PAINTSPLASH_OFFSET(Self0239EE98, mSubObject0xE0, 0xE0);

struct Pair0239EE98 {
    be<u32> mFirst;
    be<u32> mSecond;
    void set(u32 first, u32 second)
    {
        mFirst = first;
        mSecond = second;
    }
};

struct Frame0239EE98 {
    u8 _pad0x8[0x8];
    Pair0239EE98 mPair;
};

PAINTSPLASH_OFFSET(Frame0239EE98, mPair, 8);

static void call0239EAF8WithPair_0239EE98(Self0239EE98* self)
{
    PAINTSPLASH_FUNC(0x0239EE98, void, self);
    gabi::FrameLocal<Pair0239EE98> pair(offsetof(Frame0239EE98, mPair));
    SubObject0239EE98* subObject = self->mSubObject0xE0.get();
    pair->set(subObject->mField0x180.get(), subObject->mField0x188.get());
    gabi::call<void>(0x0239EAF8, self, 1u, pair.get());
}

VERIFY(0x0239EE98, call0239EAF8WithPair_0239EE98);
