#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Configuration {
				class WitConfigurationAssetData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Configuration", "WitConfigurationAssetData", BNM::Image("Meta.WitAi.Lib.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Refresh(BNM::IL2CPP::Il2CppObject* configuration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configuration);
					}
					
				};
			}
		}
	}
}
