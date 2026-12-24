#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TypeIdentifier
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypeIdentifier", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_InternalName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
