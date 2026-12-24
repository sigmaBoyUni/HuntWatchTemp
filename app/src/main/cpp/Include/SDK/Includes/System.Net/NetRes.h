#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NetRes : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NetRes", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetWebStatusString(BNM::Structures::Mono::String* Res, int Status) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebStatusString", 2);
				return __bnm__method__(Res, Status);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetWebStatusString_1(int Status) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebStatusString", 1);
				return __bnm__method__(Status);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetWebStatusCodeString(int statusCode, BNM::Structures::Mono::String* statusDescription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebStatusCodeString", 2);
				return __bnm__method__(statusCode, statusDescription);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetWebStatusCodeString_1(int statusCode, BNM::Structures::Mono::String* statusDescription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebStatusCodeString", 2);
				return __bnm__method__(statusCode, statusDescription);
			}
			
		};
	}
}
