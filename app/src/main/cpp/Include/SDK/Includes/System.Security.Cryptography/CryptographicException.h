#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CryptographicException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CryptographicException", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FORMAT_MESSAGE_IGNORE_INSERTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FORMAT_MESSAGE_IGNORE_INSERTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_FORMAT_MESSAGE_IGNORE_INSERTS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FORMAT_MESSAGE_IGNORE_INSERTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FORMAT_MESSAGE_FROM_SYSTEM() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FORMAT_MESSAGE_FROM_SYSTEM");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_FORMAT_MESSAGE_FROM_SYSTEM(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FORMAT_MESSAGE_FROM_SYSTEM");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FORMAT_MESSAGE_ARGUMENT_ARRAY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FORMAT_MESSAGE_ARGUMENT_ARRAY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_FORMAT_MESSAGE_ARGUMENT_ARRAY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FORMAT_MESSAGE_ARGUMENT_ARRAY");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ThrowCryptographicException(int hr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowCryptographicException", 1);
					return __bnm__method__(hr);
				}
				
			};
		}
	}
}
