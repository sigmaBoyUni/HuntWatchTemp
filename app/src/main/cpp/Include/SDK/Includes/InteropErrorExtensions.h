#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InteropErrorExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteropErrorExtensions", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: Interop/ErrorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Info(int error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Info", 1);
			return __bnm__method__(error);
		}
		
	};
}
