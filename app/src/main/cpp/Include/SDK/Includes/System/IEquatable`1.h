#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IEquatable$1
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IEquatable`1", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(void* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		
	};
}
