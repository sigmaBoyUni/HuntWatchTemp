#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class IWitRuntimeConfigProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "IWitRuntimeConfigProvider", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RuntimeConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RuntimeConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
