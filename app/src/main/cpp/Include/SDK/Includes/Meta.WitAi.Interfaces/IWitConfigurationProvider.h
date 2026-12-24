#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class IWitConfigurationProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "IWitConfigurationProvider", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
