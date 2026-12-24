#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class MonitoringDescriptionAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "MonitoringDescriptionAttribute", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Description() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Description", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
