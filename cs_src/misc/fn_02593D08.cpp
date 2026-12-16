#include "paintsplash.h"

struct FlagAt0x14_02593D08 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagAt0x14_02593D08, mField0x14, 0x14);

static u32 pickAddr_02593D08(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

template <class T>
static T chainSeq_02593D08(u32& seq, T value)
{
    seq += 1;
    return value;
}

static u32 fn_02593D08()
{
    PAINTSPLASH_FUNC(0x02593D08, u32);
    u32 seq = 0;
    u32 globalAddr = chainSeq_02593D08(seq, pickAddr_02593D08(seq, 0u, 0x100B5F3Cu, 0u));
    seq += globalAddr - 0x100B5F3Cu;
    u32 object = chainSeq_02593D08(seq, pickAddr_02593D08(seq, 1u, gabi::call<u32>(0x0211CF98, gabi::load<u32>(globalAddr)), 0u));
    gabi::at<FlagAt0x14_02593D08>(pickAddr_02593D08(seq, 2u, object, 0u))->mField0x14 = pickAddr_02593D08(seq, 2u, 1u, 0u), chainSeq_02593D08(seq, 0u);
    u32 value = chainSeq_02593D08(seq, pickAddr_02593D08(seq, 3u, gabi::call<u32>(0x0265E8E0), 0u));
    return gabi::call<u32>(0x0265B878, pickAddr_02593D08(seq, 4u, value, 0u));
}

VERIFY(0x02593D08, fn_02593D08);
