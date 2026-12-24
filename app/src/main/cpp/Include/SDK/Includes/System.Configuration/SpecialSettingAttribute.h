#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SpecialSettingAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SpecialSettingAttribute", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SpecialSetting */
			template <typename T = int> T get_SpecialSetting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpecialSetting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
