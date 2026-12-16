#include "paintsplash.h"

static u32 pickAddr_025F0A94(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_025F0A94(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 forwardIfNonzero_025F0A94(u32 arg3)
{
    PAINTSPLASH_FUNC(0x025F0A94, u32, arg3);
    u32 seq = 0;
    u32 result = chainSeq_025F0A94(seq, pickAddr_025F0A94(seq, 0u, gabi::call<u32>(0x025F00C0, pickAddr_025F0A94(seq, 0u, arg3, 0u)), 0u));
    if (result != 0) {
        u32 globalAddr = pickAddr_025F0A94(seq, 1u, 0x100B5F78u, 0u);
        u32 globalBase = chainSeq_025F0A94(seq, pickAddr_025F0A94(seq, 1u, gabi::at<be<u32>>(globalAddr)->get(), arg3));
        seq += globalAddr - 0x100B5F78u;
        return gabi::call<u32>(0x02600CF4, pickAddr_025F0A94(seq, 2u, globalBase + 0x388u, result), pickAddr_025F0A94(seq, 2u, result, globalBase));
    }
    return pickAddr_025F0A94(seq, 1u, result, 0u);
}

VERIFY(0x025F0A94, forwardIfNonzero_025F0A94);
