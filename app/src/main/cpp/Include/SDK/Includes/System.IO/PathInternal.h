#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class PathInternal

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "PathInternal", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_isCaseSensitive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_isCaseSensitive");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_isCaseSensitive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_isCaseSensitive");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetRootLength(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootLength", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDirectorySeparator(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDirectorySeparator", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T EndsInDirectorySeparator(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsInDirectorySeparator", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T StartsWithDirectorySeparator(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWithDirectorySeparator", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TrimEndingDirectorySeparator(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimEndingDirectorySeparator", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> static T TrimEndingDirectorySeparator_1(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimEndingDirectorySeparator", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRoot(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRoot", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsCaseSensitive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCaseSensitive", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetIsCaseSensitive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsCaseSensitive", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPartiallyQualified(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPartiallyQualified", 1);
				return __bnm__method__(path);
			}
			
		};
	}
}
