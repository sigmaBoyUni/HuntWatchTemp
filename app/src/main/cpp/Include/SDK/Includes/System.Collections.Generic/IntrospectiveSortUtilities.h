#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class IntrospectiveSortUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "IntrospectiveSortUtilities", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FloorLog2PlusOne(int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FloorLog2PlusOne", 1);
					return __bnm__method__(n);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ThrowOrIgnoreBadComparer(BNM::IL2CPP::Il2CppObject* comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOrIgnoreBadComparer", 1);
					return __bnm__method__(comparer);
				}
				
			};
		}
	}
}
