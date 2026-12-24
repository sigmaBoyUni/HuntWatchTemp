#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class FormattableStringFactory

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "FormattableStringFactory", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.FormattableString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arguments) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
					return __bnm__method__(format, arguments);
				}
				
			};
		}
	}
}
