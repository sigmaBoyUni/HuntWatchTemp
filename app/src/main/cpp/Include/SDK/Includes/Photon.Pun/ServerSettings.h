#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class ServerSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "ServerSettings", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.AppSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AppSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.AppSettings */
			void set_AppSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AppSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DevRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DevRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_DevRegion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DevRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PunLogLevel */
			template <typename T = int> T PunLogging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PunLogging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PunLogLevel */
			void set_PunLogging(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PunLogging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnableSupportLogger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableSupportLogger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_EnableSupportLogger(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableSupportLogger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RunInBackground() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RunInBackground");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_RunInBackground(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RunInBackground");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartInOfflineMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StartInOfflineMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_StartInOfflineMode(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("StartInOfflineMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T RpcList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RpcList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_RpcList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RpcList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UseCloud(BNM::Structures::Mono::String* cloudAppid, BNM::Structures::Mono::String* code) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseCloud", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cloudAppid, code);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAppId(BNM::Structures::Mono::String* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAppId", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_BestRegionSummaryInPreferences() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BestRegionSummaryInPreferences", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResetBestRegionCodeInPreferences() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetBestRegionCodeInPreferences", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
