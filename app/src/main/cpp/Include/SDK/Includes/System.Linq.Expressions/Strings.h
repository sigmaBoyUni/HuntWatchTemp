#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		namespace Expressions {
			class Strings

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Linq.Expressions", "Strings", BNM::Image("System.Core.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ExtensionNodeMustOverrideProperty(BNM::IL2CPP::Il2CppObject* p0) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtensionNodeMustOverrideProperty", 1);
					return __bnm__method__(p0);
				}
				
			};
		}
	}
}
