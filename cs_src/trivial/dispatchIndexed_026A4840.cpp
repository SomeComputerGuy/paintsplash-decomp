#include "paintsplash.h"

struct IndexHolder026A4840 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(IndexHolder026A4840, mIndex, 0x0);

static void dispatchIndexed_026A4840(u32 unusedArgR3, IndexHolder026A4840* indexHolder)
{
    PAINTSPLASH_FUNC(0x026A4840, void, unusedArgR3, indexHolder);
    u32 index = indexHolder->mIndex;
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 target = gabi::load<u32>(0x1009ECE4u + offset);
    gabi::tail_ptr<void>(target, unusedArgR3, indexHolder);
}

VERIFY(0x026A4840, dispatchIndexed_026A4840);
