#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class AsyncHandshakeRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "AsyncHandshakeRequest", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: Mono.Net.Security.AsyncOperationStatus */
				template <typename T = int> T Run(int status) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](status);
				}
				
			};
		}
	}
}
