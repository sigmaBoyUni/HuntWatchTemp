#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			namespace Unsafe {
				class UnsafeUtilities

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Sirenix.Serialization.Utilities.Unsafe", "UnsafeUtilities", BNM::Image("Sirenix.Serialization.dll"));
					}
					
					
					/* @brief Orig Type: T[] */
					template <typename T = void*> static T StructArrayFromBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteLength) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StructArrayFromBytes", 2);
						return __bnm__method__(bytes, byteLength);
					}
					/* @brief Orig Type: T[] */
					template <typename T = void*> static T StructArrayFromBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteLength, int byteOffset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StructArrayFromBytes", 3);
						return __bnm__method__(bytes, byteLength, byteOffset);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T StructArrayToBytes(void* array) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StructArrayToBytes", 1);
						return __bnm__method__(array);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T StructArrayToBytes_1(void* array, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteOffset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StructArrayToBytes", 3);
						return __bnm__method__(array, bytes, byteOffset);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T StringFromBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int charLength, bool needs16BitSupport) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringFromBytes", 3);
						return __bnm__method__(buffer, charLength, needs16BitSupport);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T StringToBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Structures::Mono::String* $value, bool needs16BitSupport) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToBytes", 3);
						return __bnm__method__(buffer, $value, needs16BitSupport);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemoryCopy(void* /*POINTER*/ from, void* /*POINTER*/ to, int bytes) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemoryCopy", 3);
						return __bnm__method__(from, to, bytes);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemoryCopy_1(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, int byteCount, int fromByteOffset, int toByteOffset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemoryCopy", 5);
						return __bnm__method__(from, to, byteCount, fromByteOffset, toByteOffset);
					}
					
				};
			}
		}
	}
}
