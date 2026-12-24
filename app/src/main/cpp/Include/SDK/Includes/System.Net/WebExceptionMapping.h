#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebExceptionMapping

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebExceptionMapping", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Mapping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Mapping");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_s_Mapping(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Mapping");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetWebStatusString(int status) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebStatusString", 1);
				return __bnm__method__(status);
			}
			
		};
	}
}
