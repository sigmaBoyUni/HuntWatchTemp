#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamController

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamController", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Shutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RunFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunFrame", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetConnectedControllers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handlesOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectedControllers", 1);
			return __bnm__method__(handlesOut);
		}
		/* @brief Orig Type: Steamworks.ControllerActionSetHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetActionSetHandle(BNM::Structures::Mono::String* pszActionSetName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionSetHandle", 1);
			return __bnm__method__(pszActionSetName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateActionSet(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateActionSet", 2);
			return __bnm__method__(controllerHandle, actionSetHandle);
		}
		/* @brief Orig Type: Steamworks.ControllerActionSetHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCurrentActionSet(BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentActionSet", 1);
			return __bnm__method__(controllerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateActionSetLayer(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateActionSetLayer", 2);
			return __bnm__method__(controllerHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeactivateActionSetLayer(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateActionSetLayer", 2);
			return __bnm__method__(controllerHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeactivateAllActionSetLayers(BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAllActionSetLayers", 1);
			return __bnm__method__(controllerHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetActiveActionSetLayers(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handlesOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveActionSetLayers", 2);
			return __bnm__method__(controllerHandle, handlesOut);
		}
		/* @brief Orig Type: Steamworks.ControllerDigitalActionHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDigitalActionHandle(BNM::Structures::Mono::String* pszActionName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionHandle", 1);
			return __bnm__method__(pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputDigitalActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDigitalActionData(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionData", 2);
			return __bnm__method__(controllerHandle, digitalActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDigitalActionOrigins(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle, int originsOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionOrigins", 4);
			return __bnm__method__(controllerHandle, actionSetHandle, digitalActionHandle, originsOut);
		}
		/* @brief Orig Type: Steamworks.ControllerAnalogActionHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAnalogActionHandle(BNM::Structures::Mono::String* pszActionName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionHandle", 1);
			return __bnm__method__(pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputAnalogActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAnalogActionData(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionData", 2);
			return __bnm__method__(controllerHandle, analogActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAnalogActionOrigins(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle, int originsOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionOrigins", 4);
			return __bnm__method__(controllerHandle, actionSetHandle, analogActionHandle, originsOut);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGlyphForActionOrigin(int eOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlyphForActionOrigin", 1);
			return __bnm__method__(eOrigin);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringForActionOrigin(int eOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringForActionOrigin", 1);
			return __bnm__method__(eOrigin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StopAnalogActionMomentum(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject* eAction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAnalogActionMomentum", 2);
			return __bnm__method__(controllerHandle, eAction);
		}
		/* @brief Orig Type: Steamworks.InputMotionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMotionData(BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMotionData", 1);
			return __bnm__method__(controllerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerHapticPulse(BNM::IL2CPP::Il2CppObject* controllerHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerHapticPulse", 3);
			return __bnm__method__(controllerHandle, eTargetPad, usDurationMicroSec);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerRepeatedHapticPulse(BNM::IL2CPP::Il2CppObject* controllerHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec, BNM::Types::ushort usOffMicroSec, BNM::Types::ushort unRepeat, BNM::Types::uint nFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerRepeatedHapticPulse", 6);
			return __bnm__method__(controllerHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerVibration(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::Types::ushort usLeftSpeed, BNM::Types::ushort usRightSpeed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerVibration", 3);
			return __bnm__method__(controllerHandle, usLeftSpeed, usRightSpeed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLEDColor(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::Types::byte nColorR, BNM::Types::byte nColorG, BNM::Types::byte nColorB, BNM::Types::uint nFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLEDColor", 5);
			return __bnm__method__(controllerHandle, nColorR, nColorG, nColorB, nFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShowBindingPanel(BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowBindingPanel", 1);
			return __bnm__method__(controllerHandle);
		}
		/* @brief Orig Type: Steamworks.ESteamInputType */
		template <typename T = int> static T GetInputTypeForHandle(BNM::IL2CPP::Il2CppObject* controllerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputTypeForHandle", 1);
			return __bnm__method__(controllerHandle);
		}
		/* @brief Orig Type: Steamworks.ControllerHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerForGamepadIndex(int nIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerForGamepadIndex", 1);
			return __bnm__method__(nIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGamepadIndexForController(BNM::IL2CPP::Il2CppObject* ulControllerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGamepadIndexForController", 1);
			return __bnm__method__(ulControllerHandle);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringForXboxOrigin(int eOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringForXboxOrigin", 1);
			return __bnm__method__(eOrigin);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGlyphForXboxOrigin(int eOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlyphForXboxOrigin", 1);
			return __bnm__method__(eOrigin);
		}
		/* @brief Orig Type: Steamworks.EControllerActionOrigin */
		template <typename T = int> static T GetActionOriginFromXboxOrigin(BNM::IL2CPP::Il2CppObject* controllerHandle, int eOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionOriginFromXboxOrigin", 2);
			return __bnm__method__(controllerHandle, eOrigin);
		}
		/* @brief Orig Type: Steamworks.EControllerActionOrigin */
		template <typename T = int> static T TranslateActionOrigin(int eDestinationInputType, int eSourceOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateActionOrigin", 2);
			return __bnm__method__(eDestinationInputType, eSourceOrigin);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerBindingRevision(BNM::IL2CPP::Il2CppObject* controllerHandle, BNM::IL2CPP::Il2CppObject** pMajor, BNM::IL2CPP::Il2CppObject** pMinor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerBindingRevision", 3);
			return __bnm__method__(controllerHandle, pMajor, pMinor);
		}
		
	};
}
