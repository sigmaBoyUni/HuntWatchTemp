#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamInput

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamInput", BNM::Image("Assembly-CSharp-firstpass.dll"));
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
		/* @brief Orig Type: Steamworks.InputActionSetHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetActionSetHandle(BNM::Structures::Mono::String* pszActionSetName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionSetHandle", 1);
			return __bnm__method__(pszActionSetName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateActionSet(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateActionSet", 2);
			return __bnm__method__(inputHandle, actionSetHandle);
		}
		/* @brief Orig Type: Steamworks.InputActionSetHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCurrentActionSet(BNM::IL2CPP::Il2CppObject* inputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentActionSet", 1);
			return __bnm__method__(inputHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateActionSetLayer(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateActionSetLayer", 2);
			return __bnm__method__(inputHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeactivateActionSetLayer(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetLayerHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateActionSetLayer", 2);
			return __bnm__method__(inputHandle, actionSetLayerHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeactivateAllActionSetLayers(BNM::IL2CPP::Il2CppObject* inputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAllActionSetLayers", 1);
			return __bnm__method__(inputHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetActiveActionSetLayers(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handlesOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveActionSetLayers", 2);
			return __bnm__method__(inputHandle, handlesOut);
		}
		/* @brief Orig Type: Steamworks.InputDigitalActionHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDigitalActionHandle(BNM::Structures::Mono::String* pszActionName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionHandle", 1);
			return __bnm__method__(pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputDigitalActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDigitalActionData(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionData", 2);
			return __bnm__method__(inputHandle, digitalActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDigitalActionOrigins(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* digitalActionHandle, int originsOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionOrigins", 4);
			return __bnm__method__(inputHandle, actionSetHandle, digitalActionHandle, originsOut);
		}
		/* @brief Orig Type: Steamworks.InputAnalogActionHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAnalogActionHandle(BNM::Structures::Mono::String* pszActionName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionHandle", 1);
			return __bnm__method__(pszActionName);
		}
		/* @brief Orig Type: Steamworks.InputAnalogActionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAnalogActionData(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionData", 2);
			return __bnm__method__(inputHandle, analogActionHandle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAnalogActionOrigins(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* actionSetHandle, BNM::IL2CPP::Il2CppObject* analogActionHandle, int originsOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionOrigins", 4);
			return __bnm__method__(inputHandle, actionSetHandle, analogActionHandle, originsOut);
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
		template <typename T = void> static T StopAnalogActionMomentum(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject* eAction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAnalogActionMomentum", 2);
			return __bnm__method__(inputHandle, eAction);
		}
		/* @brief Orig Type: Steamworks.InputMotionData_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMotionData(BNM::IL2CPP::Il2CppObject* inputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMotionData", 1);
			return __bnm__method__(inputHandle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerVibration(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::Types::ushort usLeftSpeed, BNM::Types::ushort usRightSpeed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerVibration", 3);
			return __bnm__method__(inputHandle, usLeftSpeed, usRightSpeed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLEDColor(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::Types::byte nColorR, BNM::Types::byte nColorG, BNM::Types::byte nColorB, BNM::Types::uint nFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLEDColor", 5);
			return __bnm__method__(inputHandle, nColorR, nColorG, nColorB, nFlags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerHapticPulse(BNM::IL2CPP::Il2CppObject* inputHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerHapticPulse", 3);
			return __bnm__method__(inputHandle, eTargetPad, usDurationMicroSec);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerRepeatedHapticPulse(BNM::IL2CPP::Il2CppObject* inputHandle, int eTargetPad, BNM::Types::ushort usDurationMicroSec, BNM::Types::ushort usOffMicroSec, BNM::Types::ushort unRepeat, BNM::Types::uint nFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerRepeatedHapticPulse", 6);
			return __bnm__method__(inputHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShowBindingPanel(BNM::IL2CPP::Il2CppObject* inputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowBindingPanel", 1);
			return __bnm__method__(inputHandle);
		}
		/* @brief Orig Type: Steamworks.ESteamInputType */
		template <typename T = int> static T GetInputTypeForHandle(BNM::IL2CPP::Il2CppObject* inputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputTypeForHandle", 1);
			return __bnm__method__(inputHandle);
		}
		/* @brief Orig Type: Steamworks.InputHandle_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerForGamepadIndex(int nIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerForGamepadIndex", 1);
			return __bnm__method__(nIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGamepadIndexForController(BNM::IL2CPP::Il2CppObject* ulinputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGamepadIndexForController", 1);
			return __bnm__method__(ulinputHandle);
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
		/* @brief Orig Type: Steamworks.EInputActionOrigin */
		template <typename T = int> static T GetActionOriginFromXboxOrigin(BNM::IL2CPP::Il2CppObject* inputHandle, int eOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionOriginFromXboxOrigin", 2);
			return __bnm__method__(inputHandle, eOrigin);
		}
		/* @brief Orig Type: Steamworks.EInputActionOrigin */
		template <typename T = int> static T TranslateActionOrigin(int eDestinationInputType, int eSourceOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateActionOrigin", 2);
			return __bnm__method__(eDestinationInputType, eSourceOrigin);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDeviceBindingRevision(BNM::IL2CPP::Il2CppObject* inputHandle, BNM::IL2CPP::Il2CppObject** pMajor, BNM::IL2CPP::Il2CppObject** pMinor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceBindingRevision", 3);
			return __bnm__method__(inputHandle, pMajor, pMinor);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetRemotePlaySessionID(BNM::IL2CPP::Il2CppObject* inputHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemotePlaySessionID", 1);
			return __bnm__method__(inputHandle);
		}
		
	};
}
