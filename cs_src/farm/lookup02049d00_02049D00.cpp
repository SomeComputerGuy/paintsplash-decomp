#include "paintsplash.h"
#include "Class_02049D5C.h"

static u32 lookup02049D00(Class_02049D5C* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02049D00, u32, self, key);
    if (gabi::call<u32>(0x02049CEC, self, key) == 0) {
        return 0;
    }
    return gabi::load<u32>(self->mTable0x40.get() + ((key << 2) & 0xFFFFFFFCu));
}

VERIFY(0x02049D00, lookup02049D00);
