#include "paintsplash.h"

struct Target02212324 {
    u8 _pad0x104[0x104];
    be<u32> mFields[3];
};

struct Source02212324 {
    be<u32> mFields[3];
};

PAINTSPLASH_OFFSET(Target02212324, mFields, 0x104);
PAINTSPLASH_OFFSET(Source02212324, mFields, 0);

static void copySourceFieldsTo0x104AndCall022122CC_02212324(Target02212324* self, Source02212324* source)
{
    PAINTSPLASH_FUNC(0x02212324, void, self, source);
    for (u32 i = 0; i < sizeof(self->mFields) / sizeof(self->mFields[0]); i++)
        self->mFields[i] = source->mFields[i];
    gabi::call<void>(0x022122CC, self);
}

VERIFY(0x02212324, copySourceFieldsTo0x104AndCall022122CC_02212324);
