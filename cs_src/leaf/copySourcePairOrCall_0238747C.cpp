#include "paintsplash.h"

struct WordTriple0238747C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct SourceWords0238747C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
    be<u32> mWord0x10;
    be<u32> mWord0x14;
};

struct SourceHolder0238747C {
    u8 _pad0x98[0x98];
    be<u8> mFlag0x98;
    u8 _pad0x99[0x4F];
    be<u32> mSource0xE8;
};

PAINTSPLASH_OFFSET(SourceHolder0238747C, mFlag0x98, 0x98);
PAINTSPLASH_OFFSET(SourceHolder0238747C, mSource0xE8, 0xE8);

static void copySourcePairOrCall_0238747C(SourceHolder0238747C* self, WordTriple0238747C* first, WordTriple0238747C* second)
{
    PAINTSPLASH_FUNC(0x0238747C, void, self, first, second);
    if (self->mFlag0x98 == 0) {
        gabi::call<void>(0x02387354, self, first, second);
        return;
    }
    SourceWords0238747C* source = gabi::at<SourceWords0238747C>(self->mSource0xE8);
    SourceWords0238747C* reloaded = source;
    first->mWord0x0 = source->mWord0x0,
    first->mWord0x4 = source->mWord0x4,
    first->mWord0x8 = source->mWord0x8,
    reloaded = gabi::at<SourceWords0238747C>(self->mSource0xE8),
    second->mWord0x0 = reloaded->mWord0xC,
    second->mWord0x4 = reloaded->mWord0x10,
    second->mWord0x8 = reloaded->mWord0x14;
}

VERIFY(0x0238747C, copySourcePairOrCall_0238747C);
