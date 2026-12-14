#pragma once

inline bool gold_unlock = false;
inline bool rake_bought = false;
inline bool rake2_bought = false;
inline bool rake3_bought = false;
inline bool blow_enough = false;
inline bool gold_enough = false;
inline bool cheese_unlock = false;
inline bool casino_unlock = false;

inline int percent_leafs = 1;
inline int leaf_counter = 0;
inline int screen_leafs = 13;
inline int total_leafs = 0;
inline int chance = 3;
inline int gold = 0;
inline int cheese = 0;
inline int frameNum = 0;
inline const int winHeight = 600;
inline const int winWidth  = 1200;

inline float price_scaling = 1.2f;
inline float blow_power = 1.f;
inline float timer = 0.0f;
inline float diffTime = 2.0f;

void shed();
void goldshop();
void trees();
void casino();
void home_screen();