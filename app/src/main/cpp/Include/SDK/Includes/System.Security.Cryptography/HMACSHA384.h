#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class HMACSHA384 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "HMACSHA384", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_useLegacyBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_useLegacyBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_useLegacyBlockSize(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_useLegacyBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ProduceLegacyHmacValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProduceLegacyHmacValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProduceLegacyHmacValues(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProduceLegacyHmacValues", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
