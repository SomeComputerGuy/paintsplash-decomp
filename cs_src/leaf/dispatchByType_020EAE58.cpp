#include "paintsplash.h"

struct Obj020EAE58 {
    be<u32> mFunc0x00;
    be<u32> mField0x04;
    be<u32> mType0x08;
};

PAINTSPLASH_OFFSET(Obj020EAE58, mType0x08, 0x08);

struct Pair020EAE58 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_SIZE(Pair020EAE58, 8);

struct Word020EAE58 {
    be<u32> mValue;
};

PAINTSPLASH_SIZE(Word020EAE58, 4);

static u32 dispatchByType_020EAE58(u32 first, u32 second, u32 third, u32 fourth, u32 fifth)
{
    PAINTSPLASH_FUNC(0x020EAE58, u32, first, second, third, fourth, fifth);
    Obj020EAE58* o = gabi::at<Obj020EAE58>(fourth);
    u32 type = o->mType0x08;
    if (type == 2u || type == 4u) {
        u32 fn = o->mFunc0x00;
        return gabi::call_ptr<u32>(fn, second, third, fifth);
    }
    gabi::Local<Pair020EAE58> pair;
    pair->mFirst = second, pair->mSecond = third;
    gabi::Local<Word020EAE58> local;
    gabi::call<void>(0x020AC4A0, local.get(), first, fifth, 0u, pair.get());
    u32 fn = o->mFunc0x00;
    gabi::call_ptr<void>(fn, local.get());
    u32 inner = gabi::call<u32>(0x020AC544, local.get());
    u32 result = gabi::load<u8>(inner);
    gabi::call<void>(0x020AC530, local.get(), 2u);
    return result;
}

VERIFY(0x020EAE58, dispatchByType_020EAE58);
