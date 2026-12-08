// In The Hunt (World, MAME "inthunt") ROM file names. Older MAME sets and the current one name the files differently:
// each part lists both, the first that exists is used.
#pragma once
#include <cstdio>
#include <string>

namespace romset {
struct Part { const char* old_name; const char* mame_name; };
// main program (V33): even bytes l*, odd bytes h*
constexpr Part L0{"ith-l0-d.bin", "ith_-l0-d.ic39"}, H0{"ith-h0-d.bin", "ith_-h0-d.ic28"};
constexpr Part L1{"ith-l1-b.bin", "ith_-l1-b.ic27"}, H1{"ith-h1-b.bin", "ith_-h1-b.ic38"};
// sound program (V35, encrypted)
constexpr Part SL0{"ith-sl0.rom", "ith_-sl0-.ic31"}, SH0{"ith-sh0.rom", "ith_-sh0-.ic30"};
// tiles c0..c3 and sprites 000..030: one bit plane per file; GA20 samples
constexpr Part TILES[4] = {{"ith_ic26.rom", "ith_-c0-.ic26"}, {"ith_ic25.rom", "ith_-c1-.ic25"},
                           {"ith_ic24.rom", "ith_-c2-.ic24"}, {"ith_ic23.rom", "ith_-c3-.ic23"}};
constexpr Part SPRITES[4] = {{"ith_ic34.rom", "ith_-000-.ic34"}, {"ith_ic35.rom", "ith_-010-.ic35"},
                             {"ith_ic36.rom", "ith_-020-.ic36"}, {"ith_ic37.rom", "ith_-030-.ic37"}};
constexpr Part SAMPLES{"ith_ic9.rom", "ith_-da-.ic9"};

inline std::string path(const std::string& dir, const Part& p) {
    std::string a = dir + "/" + p.old_name;
    if (FILE* f = std::fopen(a.c_str(), "rb")) { std::fclose(f); return a; }
    return dir + "/" + p.mame_name;
}
}
