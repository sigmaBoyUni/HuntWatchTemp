#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CryptographicOperations

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CryptographicOperations", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T FixedTimeEquals(void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedTimeEquals", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ZeroMemory(void* /*GENERICTYPE*/ buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZeroMemory", 1);
					return __bnm__method__(buffer);
				}
				
			};
		}
	}
}
