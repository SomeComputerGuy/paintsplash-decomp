#include "paintsplash.h"

struct FlagAt0x14_02591D34 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagAt0x14_02591D34, mField0x14, 0x14);

static u32 pickAddr_02591D34(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_02591D34(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 setGlobalFlagAndGetGlobal()
{
    PAINTSPLASH_FUNC(0x02591D34, u32);
    u32 seq = 0;
    u32 globalAddr = chainSeq_02591D34(seq, pickAddr_02591D34(seq, 0u, 0x100B5F3Cu, 0u));
    seq += globalAddr - 0x100B5F3Cu;
    u32 object = chainSeq_02591D34(seq, pickAddr_02591D34(seq, 1u, gabi::call<u32>(0x0211CF98, gabi::load<u32>(globalAddr)), 0u));
    gabi::at<FlagAt0x14_02591D34>(pickAddr_02591D34(seq, 2u, object, 0u))->mField0x14 = pickAddr_02591D34(seq, 2u, 1u, 0u), seq += 1;
    return pickAddr_02591D34(seq, 3u, gabi::at<be<u32>>(0x100B5B94u)->get(), object);
}

VERIFY(0x02591D34, setGlobalFlagAndGetGlobal);
