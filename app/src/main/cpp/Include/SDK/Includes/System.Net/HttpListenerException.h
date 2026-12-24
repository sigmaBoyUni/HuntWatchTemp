#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpListenerException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpListenerException", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ErrorCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
