#include "paintsplash.h"
#include "Class_10036FB4.h"

struct RetObj0231754C {
    u8 _pad0x5534[0x5534];
    be<u8> mField0x5534;
};

PAINTSPLASH_OFFSET(RetObj0231754C, mField0x5534, 0x5534);

static u32 updateCounter0231754C(Class_10036FB4* self)
{
    PAINTSPLASH_FUNC(0x0231754C, u32, self);
    u32 result = gabi::call<u32>(0x02314B90, self);
    if (result != 0u) {
        if (self->mFlag0x9B8 != 0u) {
            u32 fieldC0 = self->field_0x9C0;
            if (fieldC0 != 0u) {
                result = gabi::call<u32>(0x0231C808, fieldC0);
                if (result == 0u)
                    goto updatePath;
                self->mCounter0xD24 = 0u;
                return result;
            }
        } else {
            u32 fieldBC = self->field_0x9BC;
            if (fieldBC != 0u) {
                result = gabi::call<u32>(0x02314D50, fieldBC, 1u);
                if (result != 0u) {
                    self->mCounter0xD24 = 0u;
                    return result;
                }
            }
        }
    } else {
        self->mCounter0xD24 = 0u;
        return result;
    }
updatePath:
    u32 retObjAddr = gabi::call<u32>(0x022609F4, self);
    if (gabi::at<RetObj0231754C>(retObjAddr)->mField0x5534 == 0u) {
        self->mCounter0xD24 = 0u;
        return retObjAddr;
    }
    u32 next = self->mCounter0xD24 + 1u;
    self->mCounter0xD24 = next > 10000u ? 10000u : next;
    return retObjAddr;
}

VERIFY(0x0231754C, updateCounter0231754C);
