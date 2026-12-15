#include "paintsplash.h"

struct SequenceFileCacheVtable026D0230 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct SequenceFileCache026D0230 {
    u8 _pad0x8[0x8];
    gptr<SequenceFileCacheVtable026D0230> mVtable;
};

PAINTSPLASH_OFFSET(SequenceFileCache026D0230, mVtable, 0x8);
PAINTSPLASH_OFFSET(SequenceFileCacheVtable026D0230, mFunc0x24, 0x24);

static void* findVirtual_026D0230(SequenceFileCache026D0230* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D0230, void*, self, id);
    return gabi::tail_ptr<void*>(self->mVtable->mFunc0x24, self, id);
}

VERIFY(0x026D0230, findVirtual_026D0230);
