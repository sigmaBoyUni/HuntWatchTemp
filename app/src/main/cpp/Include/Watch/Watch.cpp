#include <algorithm>
#include <string>
#include "Watch.hpp"
#include "Buttons.hpp"
#include "../SDK/-.h"

bool Watch::watchmenu = false;
int Watch::counter = 0;
float Watch::pagecooldown = 0;
static int selected = 0;
static GlobalNamespace::GorillaHuntComputer* watch = nullptr;

static void draw(GlobalNamespace::GorillaHuntComputer* huntcom) {
    button& current = pages[Watch::counter][selected];
    std::string label = current.name;
    if (current.type == "toggle") label += current.enabled ? " [on]" : " [off]";
    ((Text*) huntcom->text())->SetText(label);
    //Text* btntext = (Text*)huntcom->text();
    //btntext->SetText(label);
}

static void Watch::update() {
    if (!watchmenu) {
        auto gtinst = GlobalNamespace::GorillaTagger::get_Instance();
        auto offrig = (GlobalNamespace::VRRig*)gtinst->offlineVRRig();
        auto hcom = (GameObject*)offrig->huntComputer();
        hcom->SetActive(true);
        watch = (GlobalNamespace::GorillaHuntComputer*)hcom->GetComponent(GlobalNamespace::GorillaHuntComputer::StaticClass());
        ((Behaviour*)watch)->SetEnabled(false);
        GameObject::Destroy((GameObject*)watch->leftHand());
        GameObject::Destroy((GameObject*)watch->face());
        GameObject::Destroy((GameObject*)watch->hat());
        GameObject::Destroy((GameObject*)watch->badge());
        GameObject::Destroy((GameObject*)watch->rightHand());
        watchmenu = true;
    }
    float now = Time::GetTime();
    int pagecnt = pages.size();
    bool next = XRInput::GetBoolFeature(PrimaryButton, Left);
    bool prev = XRInput::GetBoolFeature(SecondaryButton, Left);
    if ((next || prev) && now > pagecooldown + 0.2f) {
        counter = (counter + (next ? 1 : pagecnt - 1)) % pagecnt;
        selected = 0;
        pagecooldown = now;
    }
    for (auto& page : pages) {
        for (auto& entry : page) {
            if (entry.enabled && entry.method) entry.method();
        }
    }
    bool open = XRInput::GetBoolFeature(BoolFeature::Primary2DAxisClick, Controller::Left);
    bool click = XRInput::GetBoolFeature(BoolFeature::Primary2DAxisClick, Controller::Right);
    Vector2 stick = XRInput::GetVector2Feature(Vector2Feature::Primary2DAxis, Controller::Right);
    draw(watch);
    if (!click) cooldown = false;
    if (!open) return;
    int buttoncnt = pages[counter].size();
    button& current = pages[counter][selected];
    if (click && !cooldown) {
        if (current.type == "toggle") {
            current.enabled = !current.enabled;
            auto& hook = current.enabled ? current.enablemethod : current.disablemethod;
            if (hook) hook();
        } else if (current.type == "button" && current.method) {
            current.method();
        }
        cooldown = true;
    }
    if (now > cooldownTime) {
        int vertical = stick.y > 0.5f ? -1 : stick.y < -0.5f ? 1 : 0;
        int horizontal = stick.x > 0.5f ? 1 : stick.x < -0.5f ? -1 : 0;
        if (vertical) {
            selected = (selected + vertical + buttoncnt) % buttoncnt;
        } else if (horizontal && current.type == "slider") {
            current.slide = std::clamp(current.slide + horizontal, 0, current.maxslide);
        }
        if (vertical || horizontal) cooldownTime = now + 0.25f;
    }
}
