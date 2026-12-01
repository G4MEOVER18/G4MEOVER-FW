#pragma once
// Kompatibilitaets-Weiterleitung fuer externe Apps, die <momentum/settings.h> nutzen.
#include <g4meover/settings.h>

// Alte Symbolnamen als Aliase auf die neuen g4meover-Namen:
#define momentum_settings g4meover_settings
#define MOMENTUM_SETTINGS_PATH G4MEOVER_SETTINGS_PATH
typedef G4meoverSettings MomentumSettings;
