#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class X509Pal

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "X509Pal", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.X509PalImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		
	};
}
