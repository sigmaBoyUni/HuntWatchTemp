#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ICustomFormatter
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ICustomFormatter", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Format(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg, BNM::IL2CPP::Il2CppObject* formatProvider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg, formatProvider);
		}
		
	};
}
