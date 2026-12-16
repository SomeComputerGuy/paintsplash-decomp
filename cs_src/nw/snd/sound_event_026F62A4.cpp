#include "paintsplash.h"

struct WaveSoundDefinition026F62A4 {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
};

struct GroupReference026F62A4 {
    be<u16> mKind;
    be<u16> mField0x02;
    be<u32> mOffset;
};

struct GroupReferenceTable026F62A4 {
    be<u32> mCount;
    GroupReference026F62A4 mReferences[1];
};

PAINTSPLASH_OFFSET(WaveSoundDefinition026F62A4, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(GroupReference026F62A4, mOffset, 0x04);
PAINTSPLASH_OFFSET(GroupReferenceTable026F62A4, mReferences, 0x04);

static const u8* soundEvent026F62A4(WaveSoundDefinition026F62A4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F62A4, const u8*, self, index);
    GroupReferenceTable026F62A4* table = gabi::call<GroupReferenceTable026F62A4*>(0x026F6298, self, index);
    GroupReference026F62A4* reference = &table->mReferences[index];
    if ((u32)reference->mKind != 0x5900 || index >= (u32)table->mCount) return nullptr;
    return gabi::at<const u8>(gabi::ea(table) + (u32)reference->mOffset);
}

VERIFY(0x026F62A4, soundEvent026F62A4);
