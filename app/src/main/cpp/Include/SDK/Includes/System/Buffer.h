#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Buffer

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Buffer", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InternalBlockCopy(BNM::IL2CPP::Il2CppObject* src, int srcOffsetBytes, BNM::IL2CPP::Il2CppObject* dst, int dstOffsetBytes, int byteCount) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("System::Buffer::InternalBlockCopy");
			return (T)__bnm__method__(src, srcOffsetBytes, dst, dstOffsetBytes, byteCount);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOfByte(void* /*POINTER*/ src, BNM::Types::byte $value, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfByte", 4);
			return __bnm__method__(src, $value, index, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T _ByteLength(BNM::IL2CPP::Il2CppObject* array) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Buffer::_ByteLength");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ZeroMemory(void* /*POINTER*/ src, int64_t len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZeroMemory", 2);
			return __bnm__method__(src, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Memcpy(void* /*POINTER*/ pDest, int destIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int srcIndex, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Memcpy", 5);
			return __bnm__method__(pDest, destIndex, src, srcIndex, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InternalMemcpy(void* /*POINTER*/ dest, void* /*POINTER*/ src, int count) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, int))BNM::GetExternMethod("System::Buffer::InternalMemcpy");
			return (T)__bnm__method__(dest, src, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ByteLength(BNM::IL2CPP::Il2CppObject* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteLength", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BlockCopy(BNM::IL2CPP::Il2CppObject* src, int srcOffset, BNM::IL2CPP::Il2CppObject* dst, int dstOffset, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockCopy", 5);
			return __bnm__method__(src, srcOffset, dst, dstOffset, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MemoryCopy(void* /*POINTER*/ source, void* /*POINTER*/ destination, int64_t destinationSizeInBytes, int64_t sourceBytesToCopy) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemoryCopy", 4);
			return __bnm__method__(source, destination, destinationSizeInBytes, sourceBytesToCopy);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy4(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy4", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy2(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy2", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T memcpy1(void* /*POINTER*/ dest, void* /*POINTER*/ src, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("memcpy1", 3);
			return __bnm__method__(dest, src, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Memcpy_1(void* /*POINTER*/ dest, void* /*POINTER*/ src, int len, bool useICall) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Memcpy", 4);
			return __bnm__method__(dest, src, len, useICall);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Memmove(void* /*POINTER*/ dest, void* /*POINTER*/ src, BNM::Types::uint len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Memmove", 3);
			return __bnm__method__(dest, src, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Memmove_1(void* destination, void* source, BNM::Types::ulong elementCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Memmove", 3);
			return __bnm__method__(destination, source, elementCount);
		}
		
	};
}
