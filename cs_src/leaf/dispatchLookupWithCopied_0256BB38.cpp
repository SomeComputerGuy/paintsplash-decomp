#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0256BB38);

struct Word3_0256BB38 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Word3_0256BB38, mField0x08, 0x08);
PAINTSPLASH_SIZE(Word3_0256BB38, 12);

struct FlaggedObject0256BB38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0256BB38, mField0x14, 0x14);

static void setGlobalFlag0256BB38()
{
    u32 flaggedAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0256BB38>(flaggedAddress)->mField0x14 = 1u;
}

static void dispatchLookupWithCopied_0256BB38(Self0256BB38* self, Word3_0256BB38* source)
{
    PAINTSPLASH_FUNC(0x0256BB38, void, self, source);
    setGlobalFlag0256BB38();
    u32 lookupResult = gabi::call<u32>(0x0226DBCC, self);
    gabi::Local<Word3_0256BB38> copied;
    *copied = *source;
    gabi::call<void>(0x022EC1F8, lookupResult, copied.get());
}

VERIFY(0x0256BB38, dispatchLookupWithCopied_0256BB38);
