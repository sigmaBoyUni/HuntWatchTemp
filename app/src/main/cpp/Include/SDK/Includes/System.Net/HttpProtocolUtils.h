#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpProtocolUtils : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpProtocolUtils", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T string2date(BNM::Structures::Mono::String* S) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("string2date", 1);
				return __bnm__method__(S);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T date2string(BNM::IL2CPP::Il2CppObject* D) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("date2string", 1);
				return __bnm__method__(D);
			}
			
		};
	}
}
