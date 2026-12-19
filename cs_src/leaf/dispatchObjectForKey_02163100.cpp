#include "paintsplash.h"
#include "Class_02163100.h"

struct SearchEntry02163100 {
    u8 _pad0x38[0x38];
    be<u32> mObject0x38;
    u8 _pad0x3C[0x4];
    be<u32> mKey0x40;
};

PAINTSPLASH_OFFSET(SearchEntry02163100, mObject0x38, 0x38);
PAINTSPLASH_OFFSET(SearchEntry02163100, mKey0x40, 0x40);

static void dispatchObjectForKey_02163100(Class_02163100* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02163100, void, self, key);
    u32 index = self->field_0x57CC;
    SearchEntry02163100* entry = gabi::at<SearchEntry02163100>(gabi::ea(self) + index * 0x28u);
    if ((s32)key >= (s32)entry->mKey0x40) {
        return;
    }
    u32 object = entry->mObject0x38;
    if (object == 0) {
        return;
    }
    gabi::tail_ptr<void>(0x021C7A48u, object, key);
}

VERIFY(0x02163100, dispatchObjectForKey_02163100);
