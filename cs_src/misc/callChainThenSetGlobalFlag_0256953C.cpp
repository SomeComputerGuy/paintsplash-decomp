#include "paintsplash.h"

struct FlagAt0x14_0256953C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagAt0x14_0256953C, mField0x14, 0x14);

static u32 pickAddr_0256953C(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_0256953C(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 callChainThenSetGlobalFlag(u32 arg3)
{
    PAINTSPLASH_FUNC(0x0256953C, u32, arg3);
    u32 seq = 0;
    u32 value = chainSeq_0256953C(seq, pickAddr_0256953C(seq, 0u, gabi::call<u32>(0x0226DBCC, arg3), 0u));
    gabi::call<void>(0x022EC134, pickAddr_0256953C(seq, 1u, value, 0u)), seq += 1;
    u32 globalAddr = chainSeq_0256953C(seq, pickAddr_0256953C(seq, 2u, 0x100B5F3Cu, 0u));
    seq += globalAddr - 0x100B5F3Cu;
    u32 object = chainSeq_0256953C(seq, pickAddr_0256953C(seq, 3u, gabi::call<u32>(0x0211CF98, gabi::load<u32>(globalAddr)), 0u));
    gabi::at<FlagAt0x14_0256953C>(pickAddr_0256953C(seq, 4u, object, 0u))->mField0x14 = pickAddr_0256953C(seq, 4u, 1u, 0u), seq += 1;
    return pickAddr_0256953C(seq, 5u, object, 0u);
}

VERIFY(0x0256953C, callChainThenSetGlobalFlag);
