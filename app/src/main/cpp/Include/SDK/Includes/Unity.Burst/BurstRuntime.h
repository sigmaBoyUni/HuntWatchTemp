#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class BurstRuntime

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "BurstRuntime", BNM::Image("Unity.Burst.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetHashCode32() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode32", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetHashCode32_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode32", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetHashCode64() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode64", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetHashCode64_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode64", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HashStringWithFNV1A32(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashStringWithFNV1A32", 1);
				return __bnm__method__(text);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T HashStringWithFNV1A64(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashStringWithFNV1A64", 1);
				return __bnm__method__(text);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LoadAdditionalLibrary(BNM::Structures::Mono::String* pathToLibBurstGenerated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAdditionalLibrary", 1);
				return __bnm__method__(pathToLibBurstGenerated);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LoadAdditionalLibraryInternal(BNM::Structures::Mono::String* pathToLibBurstGenerated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadAdditionalLibraryInternal", 1);
				return __bnm__method__(pathToLibBurstGenerated);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Log(void* /*POINTER*/ message, int logType, void* /*POINTER*/ fileName, int lineNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 4);
				return __bnm__method__(message, logType, fileName, lineNumber);
			}
			/* @brief Orig Type: System.Byte* */
			template <typename T = void* /*POINTER*/> static T GetUTF8LiteralPointer(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject** byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUTF8LiteralPointer", 2);
				return __bnm__method__(str, byteCount);
			}
			
		};
	}
}
