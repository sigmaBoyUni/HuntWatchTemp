#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class IImmutableList$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "IImmutableList`1", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			
		};
	}
}
