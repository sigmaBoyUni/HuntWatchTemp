#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class IOrderedEnumerable$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "IOrderedEnumerable`1", BNM::Image("System.Core.dll"));
			}
			
			
			/* @brief Orig Type: System.Linq.IOrderedEnumerable`1<TElement> */
			template <typename T = void* /*GENERICTYPE*/> T CreateOrderedEnumerable(void* /*GENERICTYPE*/ keySelector, void* /*GENERICTYPE*/ comparer, bool descending) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOrderedEnumerable", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keySelector, comparer, descending);
			}
			
		};
	}
}
