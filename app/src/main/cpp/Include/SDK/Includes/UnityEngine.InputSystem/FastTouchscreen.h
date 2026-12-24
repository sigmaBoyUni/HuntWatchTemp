#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class FastTouchscreen : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "FastTouchscreen", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T metadata() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("metadata");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_metadata(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("metadata");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouch(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenposition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenposition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendelta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendelta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenpressure(BNM::IL2CPP::Il2CppObject* kAnalogLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenpressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAnalogLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenradius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenradius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenpress(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenpress", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9(BNM::IL2CPP::Il2CppObject* kTouchLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendisplayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendisplayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchtouchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchtouchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchposition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchposition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdelta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdelta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchpressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchpressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchradius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchradius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchphase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchphase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchpress(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchpress", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchtapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchtapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdisplayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdisplayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchindirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchindirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchtap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchtap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchstartTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchstartTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchstartPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchstartPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchpositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchpositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchpositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchpositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdeltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdeltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdeltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdeltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdeltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdeltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdeltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdeltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdeltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdeltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchdeltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchdeltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchradiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchradiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchradiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchradiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchstartPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchstartPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenprimaryTouchstartPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenprimaryTouchstartPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenpositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenpositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenpositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenpositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendeltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendeltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendeltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendeltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendeltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendeltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendeltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendeltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendeltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendeltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreendeltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreendeltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenradiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenradiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreenradiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreenradiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch0startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch0startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch1startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch1startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch2startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch2startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch3startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch3startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch4startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch4startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch5startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch5startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch6startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch6startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch7startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch7startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch8startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch8startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9touchId(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9touchId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9position(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9position", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9delta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9delta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9pressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9pressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9radius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9radius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPhaseControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9phase(BNM::IL2CPP::Il2CppObject* kTouchPhaseLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9phase", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPhaseLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.TouchPressControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9press(BNM::IL2CPP::Il2CppObject* kTouchPressLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9press", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kTouchPressLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9tapCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9tapCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9displayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9displayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9indirectTouch(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9indirectTouch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9tap(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9tap", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DoubleControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9startTime(BNM::IL2CPP::Il2CppObject* kDoubleLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9startTime", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDoubleLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9startPosition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9startPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9positionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9positionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9positiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9positiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9deltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9deltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9deltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9deltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9deltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9deltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9deltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9deltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9deltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9deltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9deltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9deltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9radiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9radiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9radiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9radiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9startPositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9startPositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlTouchscreentouch9startPositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlTouchscreentouch9startPositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			
		};
	}
}
