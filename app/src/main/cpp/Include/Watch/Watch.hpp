#include "../XRInput.hpp"

class Watch {
private:
public:
    static bool watchmenu;
    static int counter;
    static float pagecooldown;
    static void update();

    //input handlers
    bool rtigger = XRInput::GetBoolFeature(TriggerButton, Right);
    bool ltigger = XRInput::GetBoolFeature(TriggerButton, Left);
    bool rgrip = XRInput::GetBoolFeature(GripButton, Right);
    bool lgrip = XRInput::GetBoolFeature(GripButton, Left);

    // Mod Enabled Bools
    static bool modenabled1;
    static bool modenabled2;
    static bool modenabled3;
    static bool modenabled4;
    static bool modenabled5;

    static inline float cooldownTime;
    static inline bool cooldown;
};
