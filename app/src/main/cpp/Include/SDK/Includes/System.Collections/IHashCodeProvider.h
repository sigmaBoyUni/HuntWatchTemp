#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IHashCodeProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IHashCodeProvider", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			
		};
	}
}
