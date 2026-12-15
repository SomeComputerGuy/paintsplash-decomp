#include "paintsplash.h"

struct SequenceRuntime027006B8 {
    u8 _pad0x208[0x208];
};

static be<s16>* getSequenceVariable_027006B8(SequenceRuntime027006B8* self, s32 index)
{
    PAINTSPLASH_FUNC(0x027006B8, be<s16>*, self, index);
    return index < 16 ? gabi::at<be<s16>>(gabi::ea(self) + 0x208u + (u32)index * 2u) : (index < 32 ? gabi::at<be<s16>>(0x10187914u + (u32)index * 2u) : nullptr);
}

VERIFY(0x027006B8, getSequenceVariable_027006B8);
