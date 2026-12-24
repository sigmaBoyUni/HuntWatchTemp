#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Nullable

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Nullable", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T GetUnderlyingType(BNM::MonoType* nullableType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnderlyingType", 1);
			return __bnm__method__(nullableType);
		}
		
	};
}
