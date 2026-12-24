#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Xml {
		class Res

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Xml", "Res", BNM::Image("System.Xml.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetString(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
				return __bnm__method__(name);
			}
			
		};
	}
}
