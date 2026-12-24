#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class MemoryMarshal

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "MemoryMarshal", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Span`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> static T AsBytes(void* /*GENERICTYPE*/ span) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsBytes", 1);
					return __bnm__method__(span);
				}
				/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> static T AsBytes_1(void* /*GENERICTYPE*/ span) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsBytes", 1);
					return __bnm__method__(span);
				}
				/* @brief Orig Type: System.Memory`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T AsMemory(void* /*GENERICTYPE*/ memory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsMemory", 1);
					return __bnm__method__(memory);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T GetReference(void* /*GENERICTYPE*/ span) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReference", 1);
					return __bnm__method__(span);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T GetReference_1(void* /*GENERICTYPE*/ span) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReference", 1);
					return __bnm__method__(span);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T GetNonNullPinnableReference(void* /*GENERICTYPE*/ span) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNonNullPinnableReference", 1);
					return __bnm__method__(span);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T GetNonNullPinnableReference_1(void* /*GENERICTYPE*/ span) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNonNullPinnableReference", 1);
					return __bnm__method__(span);
				}
				/* @brief Orig Type: System.ReadOnlySpan`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateReadOnlySpan(void* reference, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateReadOnlySpan", 2);
					return __bnm__method__(reference, length);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetArray(void* /*GENERICTYPE*/ memory, void** segment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetArray", 2);
					return __bnm__method__(memory, segment);
				}
				
			};
		}
	}
}
