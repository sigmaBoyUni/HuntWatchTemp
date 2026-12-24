#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class FastMouse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "FastMouse", BNM::Image("Unity.InputSystem.dll"));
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
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseposition(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseposition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedelta(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedelta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescroll(BNM::IL2CPP::Il2CppObject* kDeltaLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescroll", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDeltaLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousepress(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousepress", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseleftButton(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseleftButton", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouserightButton(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouserightButton", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousemiddleButton(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousemiddleButton", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseforwardButton(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseforwardButton", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousebackButton(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousebackButton", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousepressure(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousepressure", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.Vector2Control */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseradius(BNM::IL2CPP::Il2CppObject* kVector2Layout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseradius", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kVector2Layout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousepointerId(BNM::IL2CPP::Il2CppObject* kDigitalLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousepointerId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDigitalLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedisplayIndex(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedisplayIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseclickCount(BNM::IL2CPP::Il2CppObject* kIntegerLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseclickCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kIntegerLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousepositionx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousepositionx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousepositiony(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousepositiony", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedeltaup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedeltaup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedeltadown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedeltadown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedeltaleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedeltaleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedeltaright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedeltaright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedeltax(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedeltax", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousedeltay(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousedeltay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescrollup(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescrollup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescrolldown(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescrolldown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescrollleft(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescrollleft", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescrollright(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescrollright", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescrollx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescrollx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMousescrolly(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMousescrolly", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseradiusx(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseradiusx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlMouseradiusy(BNM::IL2CPP::Il2CppObject* kAxisLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlMouseradiusy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAxisLayout, parent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNextUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNextUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_OnNextUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.OnNextUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.OnStateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MergeForward(BNM::IL2CPP::Il2CppObject* currentEventPtr, BNM::IL2CPP::Il2CppObject* nextEventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeForward", 2);
				return __bnm__method__(currentEventPtr, nextEventPtr);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_InputSystem_LowLevel_IEventMerger_MergeForward(BNM::IL2CPP::Il2CppObject* currentEventPtr, BNM::IL2CPP::Il2CppObject* nextEventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IEventMerger.MergeForward", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentEventPtr, nextEventPtr);
			}
			
		};
	}
}
