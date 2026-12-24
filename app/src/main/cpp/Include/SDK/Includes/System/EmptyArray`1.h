#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class EmptyArray$1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "EmptyArray`1", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T Value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		static void set_Value(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("Value");
			__bnm__field__.Set(value);
		}
		
		
	};
}
