#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class IWitRequestConfiguration
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "IWitRequestConfiguration", BNM::Image("Meta.WitAi.Lib.dll"));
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDataAssets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDataAssets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
