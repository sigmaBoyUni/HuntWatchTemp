#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class IGrouping$2
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "IGrouping`2", BNM::Image("System.Core.dll"));
			}
			
			
			/* @brief Orig Type: TKey */
			template <typename T = void*> T get_Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
