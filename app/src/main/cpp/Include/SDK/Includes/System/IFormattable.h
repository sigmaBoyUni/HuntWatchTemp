#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IFormattable
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IFormattable", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* formatProvider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, formatProvider);
		}
		
	};
}
