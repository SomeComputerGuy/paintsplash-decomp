#include "paintsplash.h"

struct SeqInfo027054A4 {
    be<s16> mOffset0x0;
    be<s16> mCount0x2;
    be<u32> mFnOrTable0x4;
};

PAINTSPLASH_OFFSET(SeqInfo027054A4, mOffset0x0, 0x0);
PAINTSPLASH_OFFSET(SeqInfo027054A4, mCount0x2, 0x2);
PAINTSPLASH_OFFSET(SeqInfo027054A4, mFnOrTable0x4, 0x4);

static void dispatchSeq027054A4_027054A4(void* self, u32 mask, SeqInfo027054A4* info, void* userData, f32 value)
{
    PAINTSPLASH_FUNC(0x027054A4, void, self, mask, info, userData, value);
    if ((s32)mask == 0)
        return;
    u32 fnOrTable = info->mFnOrTable0x4;
    s32 count = (fnOrTable, (s32)info->mCount0x2), offset = info->mOffset0x0;
    u32 slotOffset = (u32)count << 3 & ~7u;
    for (u32 index = 0; index < 16u && (s32)mask != 0; index++) {
        if ((mask & 1u) != 0) {
            void* base = gabi::call<void*>(0x026F0D6C, self, index);
            if (base) {
                void* target = gabi::at<void>(gabi::ea(base) + (u32)offset);
                u32 fn = mask;
                if (count < 0) {
                    fn = fnOrTable;
                } else {
                    u32 entry = *gabi::at<be<u32>>(gabi::ea(target) + (u32)(s32)(s16)fnOrTable);
                    fn = *gabi::at<be<u32>>(entry + slotOffset + 0x4u);
                }
                gabi::call_ptr<void>(fn, target, userData, value);
            }
        }
        mask >>= 1;
    }
}

VERIFY(0x027054A4, dispatchSeq027054A4_027054A4);
