#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class HashHelpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "HashHelpers", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T primes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_primes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("primes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Runtime.Serialization.SerializationInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T s_serializationInfoTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_serializationInfoTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Runtime.Serialization.SerializationInfo> */
			static void set_s_serializationInfoTable(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_serializationInfoTable");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPrime(int candidate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrime", 1);
				return __bnm__method__(candidate);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPrime(int min) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrime", 1);
				return __bnm__method__(min);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ExpandPrime(int oldSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandPrime", 1);
				return __bnm__method__(oldSize);
			}
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Runtime.Serialization.SerializationInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T get_SerializationInfoTable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationInfoTable", 0);
				return __bnm__method__();
			}
			
		};
	}
}
