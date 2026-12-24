#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class PlayFabDeviceUtil

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "PlayFabDeviceUtil", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _needsAttribution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_needsAttribution");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__needsAttribution(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_needsAttribution");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _gatherDeviceInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gatherDeviceInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__gatherDeviceInfo(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_gatherDeviceInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _gatherScreenTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gatherScreenTime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__gatherScreenTime(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_gatherScreenTime");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendDeviceInfoToPlayFab(BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* instanceApi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDeviceInfoToPlayFab", 2);
				return __bnm__method__(settings, instanceApi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnGatherFail(BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGatherFail", 1);
				return __bnm__method__(error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnPlayFabLogin(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* instanceApi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayFabLogin", 3);
				return __bnm__method__(result, settings, instanceApi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T _OnPlayFabLogin(BNM::IL2CPP::Il2CppObject* settingsForUser, BNM::Structures::Mono::String* playFabId, BNM::Structures::Mono::String* entityId, BNM::Structures::Mono::String* entityType, BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* instanceApi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_OnPlayFabLogin", 6);
				return __bnm__method__(settingsForUser, playFabId, entityId, entityType, settings, instanceApi);
			}
			
		};
	}
}
