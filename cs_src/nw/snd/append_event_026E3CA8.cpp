#include "paintsplash.h"

struct AudioEventRecord026E3CA8 {
    be<u32> mKind;
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThread;
};

struct AudioEventBuffer026E3CA8 {
    AudioEventRecord026E3CA8 mRecords[64];
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(AudioEventBuffer026E3CA8, mCount, 0x400);
PAINTSPLASH_OFFSET(AudioEventRecord026E3CA8, mThread, 0x0C);

static void appendEvent026E3CA8(AudioEventBuffer026E3CA8* self, u32 kind, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026E3CA8, void, self, kind, first, second);
    s32 index = self->mCount;
    if (index >= 64) return;
    while (true) {
        AudioEventRecord026E3CA8* record = gabi::at<AudioEventRecord026E3CA8>(gabi::ea(self) + (u32)index * sizeof(AudioEventRecord026E3CA8));
        u32 value = kind;
        record->mKind = value;
        value = first;
        record->mFirst = value;
        value = second;
        record->mSecond = value;
        value = gabi::call<u32>(0xC0004670);
        record->mThread = value, index = (s32)((u32)self->mCount + 1u), self->mCount = index;
        if (index == 63) kind = 2, first = 0xFFFFFFFF, second = 0xFFFFFFFF;
        else return;
    }
}

VERIFY(0x026E3CA8, appendEvent026E3CA8);
