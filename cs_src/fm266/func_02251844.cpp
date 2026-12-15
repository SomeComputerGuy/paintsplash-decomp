#include "paintsplash.h"

struct Entry02251844 {
    u8 _pad0x4[0x4];
    be<u32> mObject0x4;
};

struct FunctionHolder02251844 {
    u8 _pad0x204[0x204];
    be<u32> mFunction0x204;
};

struct Object02251844 {
    u8 _pad0x974[0x974];
    be<u32> mFunctionHolder0x974;
};

struct List02251844 {
    be<u32> mEntries0x0;
    be<u32> mCount0x4;
};

PAINTSPLASH_OFFSET(Entry02251844, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(FunctionHolder02251844, mFunction0x204, 0x204);
PAINTSPLASH_OFFSET(Object02251844, mFunctionHolder0x974, 0x974);
PAINTSPLASH_OFFSET(List02251844, mEntries0x0, 0x0);
PAINTSPLASH_OFFSET(List02251844, mCount0x4, 0x4);

static u32 checkEntries02251844(List02251844* self)
{
    PAINTSPLASH_FUNC(0x02251844, u32, self);
    u32 count = self->mCount0x4;
    if (count == 0)
        return 1;
    u32 index = 0;
    for (;;) {
        u32 entry = gabi::load<u32>(self->mEntries0x0 + index * 4u);
        u32 object = gabi::load<u32>(entry + 0x4u);
        if ((s32)object != 0) {
            u32 holder = gabi::load<u32>(object + 0x974u);
            u32 function = gabi::load<u32>(holder + 0x204u);
            u32 result = gabi::call_ptr<u32>(function, object);
            if ((s32)result == 0)
                return 0;
            u32 entryAgain = gabi::load<u32>(self->mEntries0x0 + index * 4u);
            u32 objectAgain = gabi::load<u32>(entryAgain + 0x4u);
            u32 second = gabi::call<u32>(0x02268A14u, objectAgain);
            if ((s32)second == 1)
                return 0;
            count = self->mCount0x4;
        }
        ++index;
        if (!(index < count))
            return 1;
    }
}

VERIFY(0x02251844, checkEntries02251844);
