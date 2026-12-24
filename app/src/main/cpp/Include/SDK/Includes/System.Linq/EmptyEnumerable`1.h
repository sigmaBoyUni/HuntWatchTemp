#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class EmptyEnumerable$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "EmptyEnumerable`1", BNM::Image("System.Core.dll"));
			}
			
			/* @brief Orig Type: TElement[] */
			template <typename T = void*> static T Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: TElement[] */
			static void set_Instance(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("Instance");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
