#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexRunnerFactory : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexRunnerFactory", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexRunner */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
