#include "paintsplash.h"

struct FlagAt0x14_025934E4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagAt0x14_025934E4, mField0x14, 0x14);

static u32 pickAddr_025934E4(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_025934E4(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 setGlobalFlagThenCallChain()
{
    PAINTSPLASH_FUNC(0x025934E4, u32);
    u32 seq = 0;
    u32 globalAddr = chainSeq_025934E4(seq, pickAddr_025934E4(seq, 0u, 0x100B5F3Cu, 0u));
    seq += globalAddr - 0x100B5F3Cu;
    u32 object = chainSeq_025934E4(seq, pickAddr_025934E4(seq, 1u, gabi::call<u32>(0x0211CF98, gabi::load<u32>(globalAddr)), 0u));
    gabi::at<FlagAt0x14_025934E4>(pickAddr_025934E4(seq, 2u, object, 0u))->mField0x14 = pickAddr_025934E4(seq, 2u, 1u, 0u), seq += 1;
    u32 value = chainSeq_025934E4(seq, pickAddr_025934E4(seq, 3u, gabi::call<u32>(0x0265E8E0), 0u));
    return gabi::call<u32>(0x0265BB6C, pickAddr_025934E4(seq, 4u, value, object));
}

VERIFY(0x025934E4, setGlobalFlagThenCallChain);
