#include "paintsplash.h"

static u32 pickAddr_0263CD4C(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_0263CD4C(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 callAndRotateClz_0263CD4C()
{
    PAINTSPLASH_FUNC(0x0263CD4C, u32);
    u32 seq = 0;
    u32 globalAddr = chainSeq_0263CD4C(seq, pickAddr_0263CD4C(seq, 0u, 0x100B5F40u, 0u));
    seq += globalAddr - 0x100B5F40u;
    u32 globalValue = chainSeq_0263CD4C(seq, pickAddr_0263CD4C(seq, 1u, gabi::load<u32>(globalAddr), 0u));
    u32 result = chainSeq_0263CD4C(seq, pickAddr_0263CD4C(seq, 2u, gabi::call<u32>(0x0212EA5C, pickAddr_0263CD4C(seq, 2u, globalValue, 0u), pickAddr_0263CD4C(seq, 2u, 0u, globalValue)), 0u));
    u32 combined = chainSeq_0263CD4C(seq, pickAddr_0263CD4C(seq, 3u, result ^ 3u, result));
    u32 clzValue = chainSeq_0263CD4C(seq, pickAddr_0263CD4C(seq, 4u, combined != 0 ? (u32)__builtin_clz(combined) : 32u, combined));
    u32 rotated = chainSeq_0263CD4C(seq, pickAddr_0263CD4C(seq, 5u, ((clzValue << 27) | (clzValue >> 5)) & 0x07FFFFFFu, clzValue));
    return rotated;
}

VERIFY(0x0263CD4C, callAndRotateClz_0263CD4C);
