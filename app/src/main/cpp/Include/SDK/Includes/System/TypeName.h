#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TypeName
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypeName", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_DisplayName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisplayName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
