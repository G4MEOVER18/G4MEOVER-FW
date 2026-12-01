#pragma once
// Kompatibilitaets-Weiterleitung: der alte <momentum/...>-Pfad bleibt erhalten,
// die Implementierung lebt jetzt unter <g4meover/...>. (Fuer externe Apps.)
#include <g4meover/g4meover.h>

// Alte Symbolnamen als Aliase auf die neuen g4meover-Namen (auch ueber den Umbrella-Pfad):
#define momentum_settings g4meover_settings
#define MOMENTUM_SETTINGS_PATH G4MEOVER_SETTINGS_PATH
typedef G4meoverSettings MomentumSettings;
