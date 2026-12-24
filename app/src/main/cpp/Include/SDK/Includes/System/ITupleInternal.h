#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ITupleInternal
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ITupleInternal", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString(BNM::IL2CPP::Il2CppObject* sb) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
		}
		
	};
}
