#include "paintsplash.h"

struct Sub02552748 {
    u8 _pad0x18[0x18];
    be<u32> mWord0x18;
    be<u32> mWord0x1C;
};

struct Singleton02552748 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x54[0x54];
    gptr<Sub02552748> mSub0x6C;
};

struct Local02552748 {
    be<u64> mPair0x00;
    be<u64> mTail0x08;
};

struct Node02552748 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Arg02552748 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Singleton02552748, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Singleton02552748, mSub0x6C, 0x6C);
PAINTSPLASH_OFFSET(Sub02552748, mWord0x18, 0x18);
PAINTSPLASH_OFFSET(Sub02552748, mWord0x1C, 0x1C);
PAINTSPLASH_OFFSET(Local02552748, mPair0x00, 0x00);
PAINTSPLASH_OFFSET(Local02552748, mTail0x08, 0x08);
PAINTSPLASH_OFFSET(Node02552748, mField0x14, 0x14);

static f32 joinSingletonFlag_02552748(Arg02552748* arg)
{
    PAINTSPLASH_FUNC(0x02552748, f32, arg);
    Singleton02552748* singleton = gabi::call<Singleton02552748*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    Sub02552748* sub = singleton->mSub0x6C.get();
    gabi::Local<Local02552748> local;
    local->mPair0x00 = ((u64)sub->mWord0x18.get() << 32) | sub->mWord0x1C.get();
    Node02552748* node = gabi::call<Node02552748*>(0x02414A40, local.get());
    u32 third = node == nullptr ? 0u : 0u;
    if (node != nullptr) {
        Node02552748* other = gabi::call<Node02552748*>(0x02414A40, local.get());
        third = other->mField0x14.get();
    }
    local->mTail0x08 = (u64)third << 32;
    u32 result = gabi::call<u32>(0x0226DBCC, local.get());
    u32 joined = result != 0 ? result : gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    f32 value = gabi::call<f32>(0x02264614, joined, arg);
    Singleton02552748* again = gabi::call<Singleton02552748*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    again->mField0x14 = 1u;
    return value;
}

VERIFY(0x02552748, joinSingletonFlag_02552748);
