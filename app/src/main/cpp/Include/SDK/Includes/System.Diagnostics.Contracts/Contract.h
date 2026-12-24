#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		namespace Contracts {
			class Contract

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Diagnostics.Contracts", "Contract", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ForAll(void* /*GENERICTYPE*/ collection, void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForAll", 2);
					return __bnm__method__(collection, predicate);
				}
				
			};
		}
	}
}
