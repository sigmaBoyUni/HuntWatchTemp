#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class MicrophonePermission : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "MicrophonePermission", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: Photon.Voice.Unity.Recorder */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T recorder() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recorder");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.Unity.Recorder */
					void set_recorder(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("recorder");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T isRequesting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRequesting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_isRequesting(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRequesting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T hasPermission() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasPermission");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_hasPermission(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasPermission");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> static T MicrophonePermissionCallback() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MicrophonePermissionCallback");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<System.Boolean> */
					static void set_MicrophonePermissionCallback(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MicrophonePermissionCallback");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T autoStart() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_autoStart(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T add_MicrophonePermissionCallback(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_MicrophonePermissionCallback", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T remove_MicrophonePermissionCallback(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_MicrophonePermissionCallback", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasPermission() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPermission", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_HasPermission(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasPermission", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitVoice() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitVoice", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PermissionCallbacks_PermissionDeniedAndDontAskAgain(BNM::Structures::Mono::String* permissionName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PermissionCallbacks_PermissionDeniedAndDontAskAgain", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PermissionCallbacks_PermissionGranted(BNM::Structures::Mono::String* permissionName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PermissionCallbacks_PermissionGranted", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PermissionCallbacks_PermissionDenied(BNM::Structures::Mono::String* permissionName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PermissionCallbacks_PermissionDenied", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permissionName);
					}
					
				};
			}
		}
	}
}
