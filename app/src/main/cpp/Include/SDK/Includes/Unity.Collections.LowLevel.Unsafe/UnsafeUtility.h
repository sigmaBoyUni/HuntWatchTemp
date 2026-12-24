#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		namespace LowLevel {
			namespace Unsafe {
				class UnsafeUtility

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Collections.LowLevel.Unsafe", "UnsafeUtility", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CopyPtrToStructure(void* /*POINTER*/ ptr, void** output) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyPtrToStructure", 2);
						return __bnm__method__(ptr, output);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T InternalCopyPtrToStructure(void* /*POINTER*/ ptr, void** output) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCopyPtrToStructure", 2);
						return __bnm__method__(ptr, output);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CopyStructureToPtr(void* input, void* /*POINTER*/ ptr) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyStructureToPtr", 2);
						return __bnm__method__(input, ptr);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T InternalCopyStructureToPtr(void* input, void* /*POINTER*/ ptr) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCopyStructureToPtr", 2);
						return __bnm__method__(input, ptr);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T ReadArrayElement(void* /*POINTER*/ source, int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadArrayElement", 2);
						return __bnm__method__(source, index);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T ReadArrayElementWithStride(void* /*POINTER*/ source, int index, int stride) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadArrayElementWithStride", 3);
						return __bnm__method__(source, index, stride);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T WriteArrayElement(void* /*POINTER*/ destination, int index, void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayElement", 3);
						return __bnm__method__(destination, index, $value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T WriteArrayElementWithStride(void* /*POINTER*/ destination, int index, int stride, void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayElementWithStride", 4);
						return __bnm__method__(destination, index, stride, $value);
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T AddressOf(void* output) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddressOf", 1);
						return __bnm__method__(output);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T SizeOf() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SizeOf", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T EnumToInt(void* enumValue) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumToInt", 1);
						return __bnm__method__(enumValue);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T InternalEnumToInt(void* enumValue, BNM::IL2CPP::Il2CppObject* intValue) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalEnumToInt", 2);
						return __bnm__method__(enumValue, intValue);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T EnumEquals(void* lhs, void* rhs) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumEquals", 2);
						return __bnm__method__(lhs, rhs);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsBlittableValueType(BNM::MonoType* t) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBlittableValueType", 1);
						return __bnm__method__(t);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T GetReasonForTypeNonBlittableImpl(BNM::MonoType* t, BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReasonForTypeNonBlittableImpl", 2);
						return __bnm__method__(t, name);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsArrayBlittable(BNM::IL2CPP::Il2CppObject* arr) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsArrayBlittable", 1);
						return __bnm__method__(arr);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T GetReasonForArrayNonBlittable(BNM::IL2CPP::Il2CppObject* arr) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReasonForArrayNonBlittable", 1);
						return __bnm__method__(arr);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsUnmanaged() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUnmanaged", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T AlignOf() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignOf", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void* */
					template <typename T = void* /*POINTER*/> static T Malloc(int64_t size, int alignment, int allocator) {
						static auto __bnm__method__ = (T(*)(int64_t, int, int))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::Malloc");
						return (T)__bnm__method__(size, alignment, allocator);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Free(void* /*POINTER*/ memory, int allocator) {
						static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::Free");
						return (T)__bnm__method__(memory, allocator);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemCpy(void* /*POINTER*/ destination, void* /*POINTER*/ source, int64_t size) {
						static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, int64_t))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::MemCpy");
						return (T)__bnm__method__(destination, source, size);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemCpyStride(void* /*POINTER*/ destination, int destinationStride, void* /*POINTER*/ source, int sourceStride, int elementSize, int count) {
						static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, void* /*POINTER*/, int, int, int))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::MemCpyStride");
						return (T)__bnm__method__(destination, destinationStride, source, sourceStride, elementSize, count);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemMove(void* /*POINTER*/ destination, void* /*POINTER*/ source, int64_t size) {
						static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, int64_t))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::MemMove");
						return (T)__bnm__method__(destination, source, size);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemSet(void* /*POINTER*/ destination, BNM::Types::byte $value, int64_t size) {
						static auto __bnm__method__ = (T(*)(void* /*POINTER*/, BNM::Types::byte, int64_t))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::MemSet");
						return (T)__bnm__method__(destination, $value, size);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T MemClear(void* /*POINTER*/ destination, int64_t size) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemClear", 2);
						return __bnm__method__(destination, size);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T MemCmp(void* /*POINTER*/ ptr1, void* /*POINTER*/ ptr2, int64_t size) {
						static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, int64_t))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::MemCmp");
						return (T)__bnm__method__(ptr1, ptr2, size);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T SizeOf_1(BNM::MonoType* type) {
						static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::SizeOf");
						return (T)__bnm__method__(type);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsBlittable(BNM::MonoType* type) {
						static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::IsBlittable");
						return (T)__bnm__method__(type);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsUnmanaged_1(BNM::MonoType* type) {
						static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("Unity.Collections.LowLevel.Unsafe::UnsafeUtility::IsUnmanaged");
						return (T)__bnm__method__(type);
					}
					
				};
			}
		}
	}
}
