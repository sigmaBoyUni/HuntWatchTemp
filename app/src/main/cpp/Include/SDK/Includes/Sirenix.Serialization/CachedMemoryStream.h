#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class CachedMemoryStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "CachedMemoryStream", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InitialCapacity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialCapacity");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InitialCapacity(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialCapacity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxCapacity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxCapacity");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxCapacity(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxCapacity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.MemoryStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T memoryStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memoryStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.MemoryStream */
			void set_memoryStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("memoryStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IO.MemoryStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MemoryStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemoryStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFreed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFreed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnClaimed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClaimed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.Cache`1<Sirenix.Serialization.CachedMemoryStream> */
			template <typename T = void* /*GENERICTYPE*/> static T Claim(int minCapacity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 1);
				return __bnm__method__(minCapacity);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.Cache`1<Sirenix.Serialization.CachedMemoryStream> */
			template <typename T = void* /*GENERICTYPE*/> static T Claim_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 1);
				return __bnm__method__(bytes);
			}
			
		};
	}
}
