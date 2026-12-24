#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class GenericCollectionFormatter

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "GenericCollectionFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CanFormat(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** elementType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanFormat", 2);
				return __bnm__method__(type, elementType);
			}
			
		};
	}
}
