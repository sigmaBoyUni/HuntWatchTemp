#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace Win32 {
		class Win32Native

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Microsoft.Win32", "Win32Native", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetMessage(int hr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMessage", 1);
				return __bnm__method__(hr);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MakeHRFromErrorCode(int errorCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeHRFromErrorCode", 1);
				return __bnm__method__(errorCode);
			}
			
		};
	}
}
