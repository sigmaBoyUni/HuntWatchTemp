#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class PbeParameters : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "PbeParameters", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.PbeEncryptionAlgorithm */
				template <typename T = int> T $EncryptionAlgorithm$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EncryptionAlgorithm$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.PbeEncryptionAlgorithm */
				void set_$EncryptionAlgorithm$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EncryptionAlgorithm$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithmName */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $HashAlgorithm$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HashAlgorithm$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.HashAlgorithmName */
				void set_$HashAlgorithm$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HashAlgorithm$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $IterationCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IterationCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$IterationCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$IterationCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.PbeEncryptionAlgorithm */
				template <typename T = int> T get_EncryptionAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncryptionAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithmName */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HashAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HashAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_IterationCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IterationCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
