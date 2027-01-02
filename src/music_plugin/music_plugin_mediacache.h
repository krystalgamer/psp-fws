/* MediaCacheEntry's constructor and destructor; include it after the unit's specializations of the surface pointer */
#ifndef MUSIC_PLUGIN_MEDIACACHE_H
#define MUSIC_PLUGIN_MEDIACACHE_H

inline MediaCacheEntry::MediaCacheEntry()
    : unk0(false), text0(0), text1(0), size0(0), size1(0), surface0(0), surface1(0) {
    trackIdx = -1;
    unk30 = 0;
    result = 0;
    flags = 0;
}

inline MediaCacheEntry::~MediaCacheEntry() {
    surface0 = (paf::Surface *) 0;
    surface1 = (paf::Surface *) 0;
}

#endif
