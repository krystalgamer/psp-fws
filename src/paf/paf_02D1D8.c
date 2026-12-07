/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" void func_0002D288(void *, s32);
extern "C" s32 func_00031E44(const u16 *, const u16 *);

struct HashPair_2AB6C {
    const u16 *key;
    s32 val;
};

struct HashNode_2AB6C {
    HashNode_2AB6C *prev;
    HashNode_2AB6C *next;
    HashPair_2AB6C kv;
    u32 hash;
};

struct HashTable_2AB6C {
    HashNode_2AB6C **buckets;
    u32 bucket_count;
    s32 count;
};

struct HashFn_2AB6C {
    ~HashFn_2AB6C() {}
    inline u32 operator()(const u16 *s) const {
        u32 h = 0;
        while (*s != 0) {
            h = (h << 1) ^ *s++;
        }
        return h;
    }
};

struct HashEq_2AB6C {
    ~HashEq_2AB6C() {}
    inline s32 operator()(const u16 *a, const u16 *b) const {
        if (*a == *b) {
            return func_00031E44(a, b) == 0;
        }
        return 0;
    }
};

extern "C" s32 func_0002D1D8(s32 table_, s32 node_) {
    HashTable_2AB6C *table = (HashTable_2AB6C *) table_;
    HashNode_2AB6C *node = (HashNode_2AB6C *) node_;
    if (node->prev != 0) {
        node->prev->next = node->next;
    } else {
        table->buckets[node->hash % table->bucket_count] = node->next;
    }
    if (node->next != 0) {
        node->next->prev = node->prev;
    }
    PSJSHeap::private_free(node);
    table->count--;
    if (table->count < (s32)table->bucket_count - 20) {
        func_0002D288(table, (s32)table->bucket_count - 10);
    }
}

extern "C" void *func_0002AB6C(void *table_, void *kv_, bool *inserted) {
    HashTable_2AB6C *table = (HashTable_2AB6C *) table_;
    const HashPair_2AB6C &kv = *(const HashPair_2AB6C *) kv_;
    HashFn_2AB6C hashFn;
    HashEq_2AB6C eq;
    u32 h = hashFn(kv.key);

    HashNode_2AB6C *n;
    if (table->buckets != 0) {
        n = table->buckets[h % table->bucket_count];
        while (n != 0 && !eq(n->kv.key, kv.key)) {
            n = n->next;
        }
        if (n != 0) {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    if ((s32)table->bucket_count < table->count + 1) {
        func_0002D288(table, (s32)table->bucket_count + 10);
    }
    u32 idx = h % table->bucket_count;
    n = (HashNode_2AB6C *) func_00027D60(sizeof(HashNode_2AB6C));
    if (n != 0) {
        n->next = table->buckets[idx];
        n->kv.key = kv.key;
        n->kv.val = kv.val;
        n->hash = h;
        n->prev = 0;
    }
    if (table->buckets[idx] != 0) {
        table->buckets[idx]->prev = n;
    }
    table->buckets[idx] = n;
    table->count++;
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif
