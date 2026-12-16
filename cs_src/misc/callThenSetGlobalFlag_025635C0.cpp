#include "paintsplash.h"

struct FlagAt0x14_025635C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagAt0x14_025635C0, mField0x14, 0x14);

static u32 pickAddr_025635C0(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_025635C0(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 callThenSetGlobalFlag()
{
    PAINTSPLASH_FUNC(0x025635C0, u32);
    u32 seq = 0;
    gabi::call<void>(0x022E0DB4, pickAddr_025635C0(seq, 0u, 0u, 0u)), seq += 1;
    u32 globalAddr = chainSeq_025635C0(seq, pickAddr_025635C0(seq, 1u, 0x100B5F3Cu, 0u));
    seq += globalAddr - 0x100B5F3Cu;
    u32 object = chainSeq_025635C0(seq, pickAddr_025635C0(seq, 2u, gabi::call<u32>(0x0211CF98, gabi::load<u32>(globalAddr)), 0u));
    gabi::at<FlagAt0x14_025635C0>(pickAddr_025635C0(seq, 3u, object, 0u))->mField0x14 = pickAddr_025635C0(seq, 3u, 1u, 0u), seq += 1;
    return pickAddr_025635C0(seq, 4u, object, 0u);
}

VERIFY(0x025635C0, callThenSetGlobalFlag);
