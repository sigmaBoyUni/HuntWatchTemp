#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Configuration {
				class WitConfiguration : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Configuration", "WitConfiguration", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _clientAccessToken() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clientAccessToken");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__clientAccessToken(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_clientAccessToken");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Data.Info.WitAppInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _appInfo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_appInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Data.Info.WitAppInfo */
					void set__appInfo(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_appInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfigurationAssetData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _configData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_configData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Data.Configuration.WitConfigurationAssetData[] */
					void set__configData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_configData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _configurationId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_configurationId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__configurationId(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_configurationId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T timeoutMS() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeoutMS");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_timeoutMS(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeoutMS");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Configuration.WitEndpointConfig */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T endpointConfiguration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endpointConfiguration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Configuration.WitEndpointConfig */
					void set_endpointConfiguration(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endpointConfiguration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T isDemoOnly() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDemoOnly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_isDemoOnly(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isDemoOnly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T useConduit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useConduit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_useConduit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useConduit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _manifestLocalPath() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_manifestLocalPath");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__manifestLocalPath(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_manifestLocalPath");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T excludedAssemblies() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("excludedAssemblies");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
					void set_excludedAssemblies(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("excludedAssemblies");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T relaxedResolution() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("relaxedResolution");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_relaxedResolution(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("relaxedResolution");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T INVALID_APP_ID_NO_CLIENT_TOKEN() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INVALID_APP_ID_NO_CLIENT_TOKEN");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_INVALID_APP_ID_NO_CLIENT_TOKEN(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("INVALID_APP_ID_NO_CLIENT_TOKEN");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T INVALID_APP_ID_WITH_CLIENT_TOKEN() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INVALID_APP_ID_WITH_CLIENT_TOKEN");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_INVALID_APP_ID_WITH_CLIENT_TOKEN(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("INVALID_APP_ID_WITH_CLIENT_TOKEN");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_ManifestLocalPath() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ManifestLocalPath", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateDataAssets() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDataAssets", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetLoggerAppId() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoggerAppId", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetConfigurationId() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfigurationId", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetApplicationId() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationId", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Data.Info.WitAppInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetApplicationInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationInfo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfigurationAssetData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConfigData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfigData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.IWitRequestEndpointInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEndpointInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEndpointInfo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetClientAccessToken() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientAccessToken", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
